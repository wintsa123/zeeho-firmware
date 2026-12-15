// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、memcpy、close、driver_get_log_level、fprintf，使用字符串 "[GOC-E] _ihui:%s%s"，根据条件分支处理，返回处理结果。
// 名称：FUN_00019be8
// 地址：0x19be8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00019be8(void)

{
  size_t __n;
  int iVar1;
  char *unaff_r4;
  int unaff_r5;
  int unaff_r8;
  char *unaff_r9;
  undefined1 uStack00000064;
  char cStack00000084;

  __n = strlen(unaff_r4);
  memcpy(&uStack00000064,unaff_r4,__n);
  close(unaff_r5);
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),(char *)(FUN_00019c9a + 0x19c18),
            &cStack00000084,FUN_00019c9a + 0x19c12);
  }
  iVar1 = driver_get_log_level();
  if (0 < iVar1) {
    fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),"[GOC-E] _ihui:%s%s",&uStack00000064,"\n");
  }
  strcpy(unaff_r9,&cStack00000084);
  return 1;
}
