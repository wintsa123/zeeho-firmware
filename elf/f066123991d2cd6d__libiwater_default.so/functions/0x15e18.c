// 功能：实现 TEST_Transform_Append：转换、编码或序列化数据；调用 direct_debug_at_always、s、direct_messages_unimplemented，使用字符串 "%s( %p, %p ) "，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，根据条件分支处理。
// 名称：TEST_Transform_Append
// 地址：0x15e18
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_Append(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  if (0xd < direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p, %p )\n",
               "TEST_Transform_Append",param_1,param_2);
  }
  if ((*(byte *)(param_1 + 1) & 0xf) == 4) {
LAB_00015fd8:
    if (((*(byte *)(param_2 + 1) & 0xf) == 4) || ((int)(*direct_config << 0x1b) < 0))
    goto LAB_00015e4a;
  }
  else {
    if ((*direct_config & 0x10) != 0) goto LAB_00015e4a;
    if (DAT_0002b156 != '\0') {
      direct_messages_unimplemented("TEST_Transform_Append","transform.c",0x120);
      DAT_0002b156 = '\0';
      goto LAB_00015fd8;
    }
    if ((*(byte *)(param_2 + 1) & 0xf) == 4) goto LAB_00015e4a;
  }
  if (DAT_0002b157 != '\0') {
    direct_messages_unimplemented("TEST_Transform_Append","transform.c",0x123);
    DAT_0002b157 = '\0';
  }
LAB_00015e4a:
  uVar1 = direct_config[1];
  iVar4 = 0;
  do {
    while (uVar1 < 0xe) {
      iVar4 = iVar4 + 1;
      if (iVar4 == 6) goto LAB_00015e8a;
    }
    iVar2 = param_1 + iVar4 * 4;
    iVar3 = iVar4 + 1;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %14.9f\n",iVar4,iVar2,
               (double)*(float *)(iVar2 + 4));
    uVar1 = direct_config[1];
    iVar4 = iVar3;
  } while (iVar3 != 6);
LAB_00015e8a:
  iVar4 = 0;
  while( true ) {
    if (0xd < uVar1) {
      iVar2 = param_2 + iVar4 * 4;
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %14.9f\n",iVar4,iVar2,
                 (double)*(float *)(iVar2 + 4));
    }
    if (iVar4 == 5) break;
    iVar4 = iVar4 + 1;
    uVar1 = direct_config[1];
  }
  fVar8 = *(float *)(param_1 + 8);
  fVar5 = *(float *)(param_1 + 0x14);
  fVar6 = *(float *)(param_1 + 4);
  fVar7 = *(float *)(param_1 + 0x10);
  local_34 = fVar8 * *(float *)(param_2 + 0x14) + fVar6 * *(float *)(param_2 + 8);
  local_38 = *(float *)(param_2 + 0x10) * fVar8 + *(float *)(param_2 + 4) * fVar6;
  local_2c = *(float *)(param_2 + 0x10) * fVar5 + *(float *)(param_2 + 4) * fVar7;
  local_28 = *(float *)(param_2 + 0x14) * fVar5 + *(float *)(param_2 + 8) * fVar7;
  local_30 = fVar8 * *(float *)(param_2 + 0x18) + fVar6 * *(float *)(param_2 + 0xc) +
             *(float *)(param_1 + 0xc);
  local_24 = *(float *)(param_2 + 0x18) * fVar5 + *(float *)(param_2 + 0xc) * fVar7 +
             *(float *)(param_1 + 0x18);
  (*direct_memcpy)(param_1 + 4,&local_38,0x18);
  iVar4 = 0;
  do {
    while (0xd < direct_config[1]) {
      iVar2 = param_1 + iVar4 * 4;
      iVar3 = iVar4 + 1;
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %14.9f\n",iVar4,iVar2,
                 (double)*(float *)(iVar2 + 4));
      iVar4 = iVar3;
      if (iVar3 == 6) {
        return;
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 6);
  return;
}
