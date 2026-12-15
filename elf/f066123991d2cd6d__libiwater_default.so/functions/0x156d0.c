// 功能：实现 TEST_Transform_Append_16_16：转换、编码或序列化数据；调用 direct_debug_at_always、s、direct_messages_unimplemented、FUN_00019b58，使用字符串 "%s( %p, %p ) "，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，根据条件分支处理。
// 名称：TEST_Transform_Append_16_16
// 地址：0x156d0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_Append_16_16(int param_1,int param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  uint local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;

  if (0xd < direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p, %p )\n",
               "TEST_Transform_Append_16_16",param_1,param_2);
  }
  if ((*(byte *)(param_1 + 1) & 0xf) == 2) {
LAB_000159c8:
    if (((*(byte *)(param_2 + 1) & 0xf) == 2) || ((int)(*direct_config << 0x1b) < 0))
    goto LAB_0001570a;
  }
  else {
    if ((*direct_config & 0x10) != 0) goto LAB_0001570a;
    if (DAT_0002b152 != '\0') {
      direct_messages_unimplemented("TEST_Transform_Append_16_16","transform.c",0x9f);
      DAT_0002b152 = '\0';
      goto LAB_000159c8;
    }
    if ((*(byte *)(param_2 + 1) & 0xf) == 2) goto LAB_0001570a;
  }
  if (DAT_0002b153 != '\0') {
    direct_messages_unimplemented("TEST_Transform_Append_16_16","transform.c",0xa2);
    DAT_0002b153 = '\0';
  }
LAB_0001570a:
  uVar8 = direct_config[1];
  iVar7 = param_1 + 4;
  iVar10 = 0;
  do {
    if (0xd < uVar8) {
      uVar12 = 0x2d;
      uVar8 = *(uint *)(iVar7 + iVar10 * 4);
      iVar9 = (int)uVar8 >> 0x10;
      if ((int)uVar8 < 1) {
        iVar9 = (int)-uVar8 >> 0x10;
        if (uVar8 == 0) goto LAB_0001572a;
        lVar1 = (longlong)(int)(-uVar8 & 0xffff) * 99999;
        uVar6 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
      }
      else {
        uVar12 = 0x20;
LAB_0001572a:
        lVar1 = (longlong)(int)(uVar8 & 0xffff) * 99999;
        uVar6 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
      }
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %c%4d.%05u\n",iVar10,
                 uVar12,iVar9,uVar6);
      uVar8 = direct_config[1];
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 6);
  iVar10 = 0;
  do {
    if (0xd < uVar8) {
      uVar8 = *(uint *)(param_2 + 4 + iVar10 * 4);
      uVar12 = 0x2d;
      iVar9 = (int)uVar8 >> 0x10;
      if ((int)uVar8 < 1) {
        iVar9 = (int)-uVar8 >> 0x10;
        if (uVar8 == 0) goto LAB_000157a4;
        lVar1 = (longlong)(int)(-uVar8 & 0xffff) * 99999;
        uVar6 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
      }
      else {
        uVar12 = 0x20;
LAB_000157a4:
        lVar1 = (longlong)(int)(uVar8 & 0xffff) * 99999;
        uVar6 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
      }
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %c%4d.%05u\n",iVar10,
                 uVar12,iVar9,uVar6);
    }
    iVar10 = iVar10 + 1;
    if (iVar10 == 6) break;
    uVar8 = direct_config[1];
  } while( true );
  iVar10 = *(int *)(param_1 + 8);
  iVar11 = *(int *)(param_1 + 0x14);
  uVar2 = (longlong)iVar10 * (longlong)*(int *)(param_2 + 0x18);
  iVar13 = *(int *)(param_1 + 4);
  iVar9 = *(int *)(param_1 + 0x10);
  lVar1 = (longlong)*(int *)(param_2 + 0xc) * (longlong)iVar13 +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff) + 0x8000;
  lVar4 = (longlong)iVar9 * (longlong)*(int *)(param_2 + 0xc) +
          (longlong)*(int *)(param_2 + 0x18) * (longlong)iVar11 + 0x8000;
  local_2c = ((uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000) +
             *(int *)(param_1 + 0x18);
  local_38 = ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000) +
             *(int *)(param_1 + 0xc);
  uVar2 = (longlong)*(int *)(param_2 + 0x14) * (longlong)iVar11;
  uVar3 = (longlong)iVar10 * (longlong)*(int *)(param_2 + 0x14);
  lVar1 = (longlong)iVar9 * (longlong)*(int *)(param_2 + 4) +
          (longlong)*(int *)(param_2 + 0x10) * (longlong)iVar11 + 0x8000;
  local_34 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  lVar4 = (longlong)iVar13 * (longlong)*(int *)(param_2 + 4) +
          (longlong)*(int *)(param_2 + 0x10) * (longlong)iVar10 + 0x8000;
  lVar5 = (longlong)*(int *)(param_2 + 8) * (longlong)iVar13 +
          ((longlong)(int)(uVar3 >> 0x20) << 0x20 | uVar3 & 0xffffffff) + 0x8000;
  lVar1 = (longlong)iVar9 * (longlong)*(int *)(param_2 + 8) +
          ((longlong)(int)(uVar2 >> 0x20) << 0x20 | uVar2 & 0xffffffff) + 0x8000;
  local_40 = (uint)lVar4 >> 0x10 | (int)((ulonglong)lVar4 >> 0x20) * 0x10000;
  local_3c = (uint)lVar5 >> 0x10 | (int)((ulonglong)lVar5 >> 0x20) * 0x10000;
  local_30 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
  iVar10 = 0;
  (*direct_memcpy)(iVar7,&local_40,0x18);
  do {
    if (0xd < direct_config[1]) {
      uVar8 = *(uint *)(iVar7 + iVar10 * 4);
      uVar12 = 0x2d;
      iVar9 = (int)uVar8 >> 0x10;
      if ((int)uVar8 < 1) {
        iVar9 = (int)-uVar8 >> 0x10;
        if (uVar8 == 0) goto LAB_0001592a;
        lVar1 = (longlong)(int)(-uVar8 & 0xffff) * 99999;
        uVar6 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
      }
      else {
        uVar12 = 0x20;
LAB_0001592a:
        lVar1 = (longlong)(int)(uVar8 & 0xffff) * 99999;
        uVar6 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
      }
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] %c%4d.%05u\n",iVar10,
                 uVar12,iVar9,uVar6);
    }
    iVar10 = iVar10 + 1;
    if (iVar10 == 6) {
      return;
    }
  } while( true );
}
