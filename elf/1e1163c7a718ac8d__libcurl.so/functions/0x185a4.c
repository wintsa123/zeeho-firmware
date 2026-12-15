// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen64、fclose、FUN_00020ca4、FUN_00018480，操作全局量 DAT_00075874、DAT_0007587c，根据条件分支处理，包含循环遍历。
// 名称：FUN_000185a4
// 地址：0x185a4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000185a4(int *param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  FILE *__stream;
  char *pcVar5;
  undefined4 uVar6;

  (*DAT_00075874)(*param_1);
  iVar4 = (*DAT_0007587c)(param_2);
  *param_1 = iVar4;
  if (iVar4 == 0) {
    return 0x1b;
  }
  __stream = fopen64(param_2,"r");
  uVar6 = 0;
  if (__stream != (FILE *)0x0) {
    pcVar5 = (char *)(*DAT_00075870)(0xfff);
    if (pcVar5 == (char *)0x0) {
      (*DAT_00075874)(*param_1);
      pcVar3 = DAT_00075874;
      *param_1 = 0;
      (*pcVar3)(0);
      fclose(__stream);
      uVar6 = 0x1b;
    }
    else {
LAB_000185ec:
      iVar4 = FUN_00020ca4(pcVar5,0xfff,__stream);
      while (iVar4 != 0) {
        cVar2 = *pcVar5;
        pcVar1 = pcVar5;
        while (cVar2 != '\0') {
          if (cVar2 != '\t' && cVar2 != ' ') {
            if (cVar2 == '#') goto LAB_000185ec;
            break;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        FUN_00018480(param_1);
        iVar4 = FUN_00020ca4(pcVar5,0xfff,__stream);
      }
      (*DAT_00075874)(pcVar5);
      fclose(__stream);
      uVar6 = 0;
    }
  }
  return uVar6;
}
