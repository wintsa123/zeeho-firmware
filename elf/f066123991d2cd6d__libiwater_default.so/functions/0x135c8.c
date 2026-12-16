// 功能：实现 TEST_Render_Trapezoid_To_Quadrangle：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、s、TEST_Transform_Points，使用字符串 "%s( %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_0002b0e0，根据条件分支处理。
// 名称：TEST_Render_Trapezoid_To_Quadrangle
// 地址：0x135c8
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4
TEST_Render_Trapezoid_To_Quadrangle
          (int param_1,int param_2,int *param_3,uint param_4,uint *param_5,int *param_6,int *param_7
          )

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint local_54;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  if (0xd < *(uint *)(direct_config + 4)) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n",
               "TEST_Render_Trapezoid_To_Quadrangle",param_3,param_4);
  }
  *param_5 = (*(ushort *)(param_2 + 2) & 0xfff) << 0x10 | 0x880c | *param_5 & 0xf0000000;
  *param_7 = param_4 / 6 << 3;
  if (param_4 == 0) {
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d quads\n",0);
    }
  }
  else {
    local_54 = 0;
    piVar2 = param_6;
    iVar3 = 0;
    do {
      iVar4 = iVar3;
      local_48 = *param_3;
      local_34 = param_3[4];
      local_30 = param_3[3];
      local_44 = param_3[1];
      local_40 = local_48 + param_3[2];
      local_54 = local_54 + 6;
      local_38 = param_3[5] + local_30;
      local_3c = local_44;
      local_2c = local_34;
      TEST_Transform_Points(param_1 + 0x114,&local_48,4);
      piVar2[2] = local_40;
      piVar2[3] = local_3c;
      *piVar2 = local_48;
      piVar2[1] = local_44;
      piVar2[4] = local_38;
      piVar2[7] = local_2c;
      piVar2[5] = local_34;
      piVar2[6] = local_30;
      piVar2 = piVar2 + 8;
      param_3 = param_3 + 6;
      iVar3 = iVar4 + 8;
    } while (local_54 < param_4);
    if (0xd < *(uint *)(direct_config + 4)) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d quads\n",iVar4 + 8 >> 3);
    }
    iVar3 = 0;
    do {
      while (0xd < *(uint *)(direct_config + 4)) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d, %4d,%4d, %4d,%4d, %4d,%4d [%d]\n"
                   ,*param_6,param_6[1],param_6[2],param_6[3],param_6[4],param_6[5],param_6[6],
                   param_6[7],iVar3 >> 3);
        bVar1 = iVar4 <= iVar3;
        param_6 = param_6 + 8;
        iVar3 = iVar3 + 8;
        if (bVar1) {
          return 0;
        }
      }
      param_6 = param_6 + 8;
      bVar1 = iVar3 < iVar4;
      iVar3 = iVar3 + 8;
    } while (bVar1);
  }
  return 0;
}
