// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 read、close、strlen、memset、driver_get_log_level，使用字符串 "[GOC-E] hw id too long%s"，并访问全局量 DAT_00132b38，根据条件分支处理。
// 名称：FUN_0001e51c
// 地址：0x1e51c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0001e51c(void)

{
  size_t sVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r6;
  uint uVar3;

  read(unaff_r6,&DAT_00132b38,100);
  close(unaff_r6);
  sVar1 = strlen((char *)&DAT_00132b38);
  if ((&DAT_00132b37)[sVar1] == '\n') {
    (&DAT_00132b37)[sVar1] = 0;
  }
  sVar1 = strlen((char *)&DAT_00132b38);
  if (sVar1 < 8) {
    memset(&DAT_00132b38,0,100);
  }
  else {
    if (0x32 < sVar1) {
      memset(&DAT_00132b38,0,sVar1);
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] hw id too long%s","\n");
      }
    }
    iVar2 = driver_get_log_level();
    if (0 < iVar2) {
      uVar3 = (uint)(byte)DAT_00132b38;
      sVar1 = strlen((char *)&DAT_00132b38);
      fprintf((FILE *)**(undefined4 **)(unaff_r4 + 0x664),"[GOC-E] hardware:[%c][%s]\n%s",uVar3,
              (int)&DAT_00132b38 + (sVar1 >> 1));
    }
  }
  return;
}
