// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen64、fclose、FUN_00020ca4、FUN_0002ce48，操作全局量 DAT_00075874、DAT_0007587c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002cef4
// 地址：0x2cef4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cef4(int param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  FILE *__stream;
  char *pcVar4;
  undefined4 uVar5;

  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
  iVar3 = (*DAT_0007587c)(param_2);
  *(int *)(param_1 + 0x10) = iVar3;
  if (iVar3 == 0) {
    return 0x1b;
  }
  __stream = fopen64(param_2,"r");
  uVar5 = 0;
  if (__stream != (FILE *)0x0) {
    pcVar4 = (char *)(*DAT_00075870)(0xfff);
    if (pcVar4 == (char *)0x0) {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      fclose(__stream);
      uVar5 = 0x1b;
    }
    else {
LAB_0002cf3c:
      iVar3 = FUN_00020ca4(pcVar4,0xfff,__stream);
      while (iVar3 != 0) {
        cVar2 = *pcVar4;
        pcVar1 = pcVar4;
        while (cVar2 != '\0') {
          if (cVar2 != '\t' && cVar2 != ' ') {
            if (cVar2 == '#') goto LAB_0002cf3c;
            break;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        FUN_0002ce48(param_1);
        iVar3 = FUN_00020ca4(pcVar4,0xfff,__stream);
      }
      (*DAT_00075874)(pcVar4);
      fclose(__stream);
      uVar5 = 0;
    }
  }
  return uVar5;
}
