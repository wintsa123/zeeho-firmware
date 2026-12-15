// 功能：实现 TEST_Transform_XY：转换、编码或序列化数据；调用 VectorSignedToFloat、direct_messages_bug、direct_debug_at_always，使用字符串 "TEST_Transform_XY"，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，根据条件分支处理。
// 名称：TEST_Transform_XY
// 地址：0x1606c
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_XY(int param_1,float *param_2,int *param_3,int *param_4)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;

  if (param_1 == 2) {
    iVar6 = *param_4;
    iVar5 = *param_3;
    uVar3 = (longlong)(iVar6 << 0x10) * (longlong)(int)param_2[1];
    uVar4 = (longlong)(iVar6 << 0x10) * (longlong)(int)param_2[4];
    lVar1 = (longlong)(int)*param_2 * (longlong)(iVar5 << 0x10) +
            ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff);
    lVar2 = (longlong)(int)param_2[3] * (longlong)(iVar5 << 0x10) +
            ((longlong)(int)(uVar4 >> 0x20) << 0x20 | uVar4 & 0xffffffff);
    iVar8 = (int)(((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) << 0x10) + (int)param_2[2]
                 + 0x8000) >> 0x10;
    iVar7 = (int)(((uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10) + (int)param_2[5]
                 + 0x8000) >> 0x10;
  }
  else if (param_1 == 4) {
    iVar6 = *param_4;
    iVar5 = *param_3;
    fVar9 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
    iVar8 = (int)(param_2[2] + 0.5 + fVar9 * param_2[1] + fVar10 * *param_2);
    iVar7 = (int)(param_2[5] + 0.5 + fVar9 * param_2[4] + fVar10 * param_2[3]);
  }
  else {
    if (param_1 != 1) {
      if (-1 < *direct_config << 0x1c) {
        direct_messages_bug("TEST_Transform_XY","transform.c",0x152,"unexpected scalar type 0x%08x",
                            param_1);
      }
      return;
    }
    iVar6 = *param_4;
    iVar5 = *param_3;
    iVar8 = (int)*param_2 * iVar5 + (int)param_2[1] * iVar6 + (int)param_2[2];
    iVar7 = (int)param_2[5] + (int)param_2[3] * iVar5 + (int)param_2[4] * iVar6;
  }
  if (0xd < (uint)direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"(%4d,%4d) -> (%4d,%4d)\n",iVar5,
               iVar6,iVar8,iVar7);
  }
  *param_3 = iVar8;
  *param_4 = iVar7;
  return;
}
