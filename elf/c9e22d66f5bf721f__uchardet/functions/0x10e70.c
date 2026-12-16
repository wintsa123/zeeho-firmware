// 功能：实现 main：处理相关业务逻辑；调用 getopt_long、strcmp、detect、fopen、perror，使用字符串 "--"，并访问全局量 DAT_000320b4，根据条件分支处理。
// 名称：main
// 地址：0x10e70
// 组件：uchardet
// 反编译器：Ghidra 12.2

undefined4 main(int param_1,undefined4 *param_2)

{
  bool bVar1;
  _IO_FILE *p_Var2;
  int iVar3;
  FILE *pFVar4;
  char *__s1;
  int local_14;
  undefined4 local_10;

  bVar1 = false;
  do {
    do {
      DAT_000320b4 = getopt_long(param_1,param_2,&DAT_000111dc,&DAT_00022070,0);
      p_Var2 = stdin;
      if (DAT_000320b4 == -1) {
        local_10 = 0;
        if ((param_1 < 2) ||
           ((param_1 == 2 && (iVar3 = strcmp((char *)param_2[1],"--"), iVar3 == 0)))) {
          detect(p_Var2);
        }
        for (local_14 = 1; local_14 < param_1; local_14 = local_14 + 1) {
          __s1 = (char *)param_2[local_14];
          if ((bVar1) || (iVar3 = strcmp(__s1,"--"), iVar3 != 0)) {
            pFVar4 = fopen(__s1,"r");
            if (pFVar4 == (FILE *)0x0) {
              perror(__s1);
              local_10 = 1;
            }
            else {
              if (2 < param_1) {
                printf("%s: ",__s1);
              }
              detect(pFVar4);
            }
          }
          else {
            bVar1 = true;
          }
        }
        return local_10;
      }
      if (DAT_000320b4 == 0x76) {
        show_version();
        return 0;
      }
    } while (0x76 < DAT_000320b4);
    if (DAT_000320b4 == 0x3f) {
      printf("Please use %s --help.\n",(char *)*param_2);
      return 1;
    }
  } while (DAT_000320b4 != 0x68);
  show_usage();
  return 0;
}
