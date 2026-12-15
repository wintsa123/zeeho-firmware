// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000956f8、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "\x01"，并访问全局量 DAT_000befd5，根据条件分支处理。
// 名称：FUN_00095858
// 地址：0x95858
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_00095858(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined1 auStack_e0 [8];
  char *local_d8;
  undefined1 auStack_c8 [8];
  undefined1 *local_c0;
  undefined1 *local_a4;
  undefined1 auStack_8c [28];
  undefined4 local_70;

  memset(auStack_8c,0,0x74);
  local_70 = 9;
  iVar3 = *param_1;
  if ((iVar3 == 4) || (iVar3 == 9)) {
    if (*param_2 != 3) {
      local_c0 = (undefined1 *)param_1[2];
      if (local_c0 == (undefined1 *)0x0) {
        local_c0 = &DAT_000befd5;
      }
      pcVar4 = (char *)param_1[3];
      if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
        local_a4 = (undefined1 *)0x0;
      }
      else {
        local_d8 = pcVar4;
        local_a4 = auStack_e0;
      }
      iVar3 = FUN_000956f8(auStack_8c,param_2,auStack_c8);
      if ((iVar3 != 0) &&
         ((param_1[10] == 0 || (iVar3 = FUN_00095858(param_1[10],param_2), iVar3 == 0))))
      goto LAB_000958ae;
      if ((*param_2 != 4) && (*param_2 != 9)) {
        puVar2 = (undefined4 *)__xmlGenericError();
        pcVar6 = (code *)*puVar2;
        puVar2 = (undefined4 *)__xmlGenericErrorContext();
        uVar5 = 0xf11;
        goto LAB_0009592e;
      }
      local_c0 = (undefined1 *)param_2[2];
      if (local_c0 == (undefined1 *)0x0) {
        local_c0 = &DAT_000befd5;
      }
      pcVar4 = (char *)param_2[3];
      if (pcVar4 == (char *)0x0) {
        pcVar4 = "\x01";
LAB_00095950:
        local_d8 = pcVar4;
        local_a4 = auStack_e0;
      }
      else {
        if (*pcVar4 != '\0') goto LAB_00095950;
        local_a4 = (undefined1 *)0x0;
      }
      iVar3 = FUN_000956f8(auStack_8c,param_1,auStack_c8);
      if (iVar3 != 0) {
        if (param_2[10] != 0) {
          uVar1 = FUN_00095858(param_2[10],param_1);
          return uVar1;
        }
        goto LAB_000958ae;
      }
    }
    uVar1 = 1;
  }
  else {
    if (iVar3 == 3) {
      return (uint)(*param_2 != 3);
    }
    if (iVar3 == 2) {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      uVar5 = 0xef0;
    }
    else {
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      uVar5 = 0xef2;
    }
LAB_0009592e:
    (*pcVar6)(*puVar2,"Unimplemented block at %s:%d\n","relaxng.c",uVar5);
LAB_000958ae:
    uVar1 = 0;
  }
  return uVar1;
}
