// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、install_listener、strcmp、strdup、free，使用字符串 "install_listener(\'%s\',\'%s\') "，并访问全局量 DAT_000e222c，根据条件分支处理。
// 名称：FUN_00013908
// 地址：0x13908
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00013908(char *param_1,char *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;

  printf("install_listener(\'%s\',\'%s\')\n",param_1,param_2);
  puVar3 = DAT_000e222c;
  if ((undefined4 **)DAT_000e222c != &DAT_000e222c) {
    do {
      iVar5 = strcmp(param_1,(char *)puVar3[10]);
      if (iVar5 == 0) {
        pcVar4 = (char *)puVar3[0xb];
        if (*pcVar4 != '*') {
          if (param_4 != 0) {
            return 0xfffffffd;
          }
          pcVar2 = strdup(param_2);
          if (pcVar2 != (char *)0x0) {
            free(pcVar4);
            puVar3[0xb] = pcVar2;
            if (puVar3[0xc] == param_3) {
              return 0;
            }
            FUN_000162a8(puVar3[0xc],puVar3 + 0xd);
            puVar3[0xc] = param_3;
            FUN_0001627c(param_3,puVar3 + 0xd);
            return 0;
          }
        }
        return 0xffffffff;
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_000e222c);
  }
  puVar3 = calloc(1,0x44);
  if (puVar3 != (undefined4 *)0x0) {
    pcVar4 = strdup(param_1);
    puVar3[10] = pcVar4;
    if (pcVar4 != (char *)0x0) {
      pcVar4 = strdup(param_2);
      puVar3[0xb] = pcVar4;
      if (pcVar4 != (char *)0x0) {
        iVar5 = FUN_00013850(param_1);
        puVar3[9] = iVar5;
        if (iVar5 < 0) {
          free((void *)puVar3[10]);
          free((void *)puVar3[0xb]);
          free(puVar3);
          printf("cannot bind \'%s\'\n",param_1);
          return 0xfffffffe;
        }
        fcntl(iVar5,2,1);
        iVar5 = strcmp((char *)puVar3[0xb],"*smartsocket*");
        puVar6 = puVar3 + 2;
        if (iVar5 == 0) {
          FUN_00014770(puVar6,puVar3[9],&LAB_00012968_1,puVar3);
        }
        else {
          FUN_00014770(puVar6,puVar3[9],&LAB_00012910_1,puVar3);
        }
        FUN_000149dc(puVar6,1);
        puVar6 = DAT_000e2230;
        *puVar3 = &DAT_000e222c;
        puVar1 = puVar3;
        puVar3[1] = DAT_000e2230;
        DAT_000e2230 = puVar1;
        *puVar6 = puVar3;
        puVar3[0xc] = param_3;
        if (param_3 != 0) {
          puVar3[0xe] = puVar3;
          puVar3[0xd] = &LAB_000128ec_1;
          FUN_0001627c(param_3,puVar3 + 0xd);
        }
        return 0;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000129d0("cannot allocate listener");
}
