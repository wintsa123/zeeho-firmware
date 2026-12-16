// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、driver_get_goc_dir、sprintf、access、open，使用字符串 "%s/%s"，并访问全局量 DAT_00131478，根据条件分支处理。
// 名称：FUN_00019b0e
// 地址：0x19b0e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00019b0e(void)

{
  char *pcVar1;
  int iVar2;
  size_t __n;
  int unaff_r4;
  size_t unaff_r5;
  int unaff_r8;
  char *unaff_r9;
  undefined1 uStack00000000;
  undefined2 uStack00000080;
  undefined2 uStack000000a0;
  char cStack000000a4;

  uStack00000080 = (undefined2)unaff_r4;
  uStack000000a0 = uStack00000080;
  memset(&uStack00000000,unaff_r4,unaff_r5);
  pcVar1 = (char *)driver_get_goc_dir();
  sprintf(&DAT_00131478,"%s/%s",pcVar1,".serialno");
  pcVar1 = (char *)driver_get_goc_dir();
  sprintf(&uStack00000000,"%s/%s",pcVar1,"deviceid.jar");
  iVar2 = access(&DAT_00131478,unaff_r4);
  if (iVar2 == 0) {
    iVar2 = open(&DAT_00131478,0);
    if (iVar2 == -1) {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),"[GOC-E] open file error7\n%s","");
      }
    }
    else {
      read(iVar2,&cStack000000a4,100);
      pcVar1 = strchr(&cStack000000a4,0x3a);
      if (pcVar1 != (char *)0x0) {
        memcpy((void *)((int)register0x00000054 + 0x84),&cStack000000a4,
               (int)pcVar1 - (int)&cStack000000a4);
        __n = strlen(pcVar1 + 1);
        memcpy((void *)((int)register0x00000054 + 100),pcVar1 + 1,__n);
        close(iVar2);
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),(char *)(FUN_00019c9a + 0x19c18),
                  (int)register0x00000054 + 0x84,FUN_00019c9a + 0x19c12);
        }
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),"[GOC-E] _ihui:%s%s",
                  (char *)((int)register0x00000054 + 100),"\n");
        }
        strcpy(unaff_r9,(char *)((int)register0x00000054 + 0x84));
        return 1;
      }
    }
  }
  else {
    iVar2 = driver_get_log_level();
    if (unaff_r4 < iVar2) {
      fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),"[GOC-E] not find xdsn file%s","\n");
    }
  }
  iVar2 = driver_get_log_level();
  if (0 < iVar2) {
    fprintf((FILE *)**(undefined4 **)(unaff_r8 + 0x664),"[GOC-E] err xdsn file%s","\n");
  }
  return 0;
}
