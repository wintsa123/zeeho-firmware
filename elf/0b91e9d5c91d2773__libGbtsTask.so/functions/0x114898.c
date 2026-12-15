// 功能：实现 GetGASSpecificConfig：查询、读取或获取所需数据；调用 GetBits、GetProgramConfigElement、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "ERROR, Version 3 not supported "，并访问全局量 DAT_0047b234，根据条件分支处理。
// 名称：GetGASSpecificConfig
// 地址：0x114898
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void GetGASSpecificConfig(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = DAT_0047b234;
  uVar2 = GetBits(1);
  *(undefined1 *)(iVar5 + 0x11) = uVar2;
  iVar5 = DAT_0047b234;
  uVar2 = GetBits(1);
  iVar6 = DAT_0047b234;
  *(undefined1 *)(iVar5 + 0x12) = uVar2;
  if (*(char *)(iVar6 + 0x12) != '\0') {
    uVar4 = GetBits(0xe);
    *(undefined2 *)(iVar6 + 0x14) = uVar4;
    iVar6 = DAT_0047b234;
  }
  uVar2 = GetBits(1);
  *(undefined1 *)(iVar6 + 0x16) = uVar2;
  if (param_2 == 0) {
    GetProgramConfigElement();
  }
  iVar5 = DAT_0047b234;
  if (param_3 == 0x14 || param_3 == 6) {
    uVar2 = GetBits(3);
    *(undefined1 *)(iVar5 + 0x18) = uVar2;
  }
  iVar5 = DAT_0047b234;
  if (*(char *)(DAT_0047b234 + 0x16) != '\0') {
    if (param_3 == 0x16) {
      bVar3 = GetBits(5);
      iVar6 = DAT_0047b234;
      *(uint *)(iVar5 + 0x1c) = (uint)bVar3;
      uVar4 = GetBits(0xb);
      iVar5 = DAT_0047b234;
      *(undefined2 *)(iVar6 + 0x20) = uVar4;
LAB_0011490c:
      if (param_3 == 0x17 || param_3 == 0x14) goto LAB_00114918;
    }
    else {
      if ((param_3 & 0xfd) != 0x11) goto LAB_0011490c;
LAB_00114918:
      uVar2 = GetBits(1);
      *(undefined1 *)(iVar5 + 0x22) = uVar2;
      iVar5 = DAT_0047b234;
      uVar2 = GetBits(1);
      iVar6 = DAT_0047b234;
      *(undefined1 *)(iVar5 + 0x23) = uVar2;
      uVar2 = GetBits(1);
      iVar5 = DAT_0047b234;
      *(undefined1 *)(iVar6 + 0x24) = uVar2;
    }
    uVar2 = GetBits(1);
    *(undefined1 *)(iVar5 + 0x17) = uVar2;
    if (((*(char *)(DAT_0047b234 + 0x17) != '\0') && (iVar5 = ap_is_log_enable(), iVar5 != 0)) &&
       (iVar5 = get_log_level(), 1 < iVar5)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(4,&DAT_002fd634,"ERROR, Version 3 not supported\n");
        return;
      }
      goto LAB_001149cc;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001149cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
