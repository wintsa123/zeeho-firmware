// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、getenv、isspace、strncmp、FUN_000171ec，使用字符串 "ITM_DEFAULT_METHOD"，并访问全局量 DAT_000301ec，根据条件分支处理。
// 名称：FUN_00016994
// 地址：0x16994
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00016994(int *param_1,int *param_2,uint param_3)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;

  piVar4 = param_1;
  if (param_2 == (int *)0x0) {
    piVar2 = DAT_000301ec;
    if (DAT_000301e8 == '\0') {
      DAT_000301e8 = '\x01';
      DataMemoryBarrier(0x1b);
      DataMemoryBarrier(0x1b);
      DAT_000301e4 = param_2;
      pbVar3 = (byte *)getenv("ITM_DEFAULT_METHOD");
      piVar4 = (int *)0x0;
      piVar2 = (int *)0x0;
      if (pbVar3 != (byte *)0x0) {
        do {
          pbVar6 = pbVar3;
          bVar1 = *pbVar6;
          iVar5 = isspace((uint)bVar1);
          pbVar3 = pbVar6 + 1;
        } while (iVar5 != 0);
        iVar5 = strncmp((char *)pbVar6,"serialirr_onwrite",0x11);
        if (iVar5 == 0) {
          piVar2 = (int *)FUN_000171ec();
          pbVar6 = pbVar6 + 0x11;
LAB_00016ac4:
          pbVar6 = pbVar6 + -1;
          do {
            pbVar6 = pbVar6 + 1;
            bVar1 = *pbVar6;
            iVar5 = isspace((uint)bVar1);
          } while (iVar5 != 0);
          piVar4 = (int *)0x0;
          if (bVar1 == 0) goto joined_r0x00016aec;
        }
        else {
          iVar5 = strncmp((char *)pbVar6,"serialirr",9);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_000171d4();
            pbVar6 = pbVar6 + 9;
            goto LAB_00016ac4;
          }
          iVar5 = strncmp((char *)pbVar6,"serial",6);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_000171e0();
            pbVar6 = pbVar6 + 6;
            goto LAB_00016ac4;
          }
          iVar5 = strncmp((char *)pbVar6,"gl_wt",5);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_00017bf4();
            pbVar6 = pbVar6 + 5;
            goto LAB_00016ac4;
          }
          iVar5 = strncmp((char *)pbVar6,"ml_wt",5);
          if (iVar5 == 0) {
            piVar2 = (int *)FUN_000196ac();
            pbVar6 = pbVar6 + 5;
            goto LAB_00016ac4;
          }
          if (((bVar1 == 0x68) && (pbVar6[1] == 0x74)) && (pbVar6[2] == 0x6d)) {
            piVar2 = (int *)FUN_000171f8();
            pbVar6 = pbVar6 + 3;
            goto LAB_00016ac4;
          }
        }
        piVar4 = (int *)FUN_00016f78(
                                    "Unknown TM method in environment variable ITM_DEFAULT_METHOD\n"
                                    );
        piVar2 = (int *)0x0;
      }
    }
joined_r0x00016aec:
    DAT_000301ec = piVar2;
    if (param_3 == 1) goto LAB_000169f0;
LAB_000169b6:
    if ((int *)0x1 < param_2 || param_3 < 2) {
      return piVar4;
    }
    if ((DAT_000301ec != (int *)0x0) &&
       ((*(code **)(*DAT_000301ec + 0x14) == (code *)&LAB_00016bb4_1 ||
        (iVar5 = (**(code **)(*DAT_000301ec + 0x14))(DAT_000301ec,param_3), iVar5 != 0)))) {
      piVar4 = DAT_000301ec;
      goto LAB_00016950;
    }
    piVar4 = (int *)FUN_000196ac();
    if ((*(code **)(*piVar4 + 0x14) == (code *)&LAB_00016bb4_1) ||
       (iVar5 = (**(code **)(*piVar4 + 0x14))(piVar4,param_3), iVar5 != 0)) goto LAB_00016950;
  }
  else if (param_3 != 0) {
    if (param_3 != 1) goto LAB_000169b6;
LAB_000169f0:
    if (DAT_000301ec != (int *)0x0) {
      if (*(code **)(*DAT_000301ec + 0x14) == (code *)&LAB_00016bb4_1) {
        piVar4 = DAT_000301ec;
        goto LAB_00016950;
      }
      iVar5 = (**(code **)(*DAT_000301ec + 0x14))(DAT_000301ec,param_3);
      if (iVar5 != 0) {
        piVar4 = DAT_000301ec;
        goto LAB_00016950;
      }
    }
  }
  piVar4 = (int *)FUN_000171d4();
LAB_00016950:
  if (piVar4 == DAT_000301e4) {
    return param_1;
  }
  if (DAT_000301e4 == (int *)0x0) {
    piVar2 = (int *)(*(code *)**(undefined4 **)piVar4[3])();
  }
  else {
    piVar2 = (int *)DAT_000301e4[3];
    if (piVar2 != (int *)piVar4[3]) {
      (**(code **)(*piVar2 + 4))();
      piVar2 = (int *)(*(code *)**(undefined4 **)piVar4[3])();
    }
  }
  DAT_000301e4 = piVar4;
  return piVar2;
}
