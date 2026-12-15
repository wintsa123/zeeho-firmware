// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020dc4、FUN_00033698，使用字符串 "Cannot FETCH without a UID."，并访问全局量 DAT_00061b48，根据条件分支处理。
// 名称：FUN_00033c0c
// 地址：0x33c0c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00033c0c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = *(int *)(param_1 + 0x10c);
  iVar1 = *(int *)(iVar2 + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar2 + 0x10);
    if (iVar1 == 0) {
      FUN_00020dc4(param_1,"Cannot FETCH without a UID.");
      return 3;
    }
    puVar3 = *(undefined1 **)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0x18) == 0) {
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_00061b48;
      }
      iVar1 = FUN_00033698(param_1,"FETCH %s BODY[%s]",iVar1,puVar3);
    }
    else {
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_00061b48;
      }
      iVar1 = FUN_00033698(param_1,"FETCH %s BODY[%s]<%s>",iVar1,puVar3,*(int *)(iVar2 + 0x18));
    }
  }
  else {
    puVar3 = *(undefined1 **)(iVar2 + 0x14);
    if (*(int *)(iVar2 + 0x18) == 0) {
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_00061b48;
      }
      iVar1 = FUN_00033698(param_1,"UID FETCH %s BODY[%s]",iVar1,puVar3);
    }
    else {
      if (puVar3 == (undefined1 *)0x0) {
        puVar3 = &DAT_00061b48;
      }
      iVar1 = FUN_00033698(param_1,"UID FETCH %s BODY[%s]<%s>",iVar1,puVar3,*(int *)(iVar2 + 0x18));
    }
  }
  if (iVar1 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xc) + 700) = 9;
  }
  return iVar1;
}
