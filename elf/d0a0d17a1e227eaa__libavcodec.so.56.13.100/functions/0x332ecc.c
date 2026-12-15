// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 av_bprint_init、FUN_00332b4c、av_bprintf、av_bprint_finalize、av_dict_set，使用字符串 "%s%.15g"，并访问全局量 DAT_0040159c，根据条件分支处理。
// 名称：FUN_00332ecc
// 地址：0x332ecc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00332ecc(uint param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined8 uVar5;
  char *local_438;
  int local_42c;
  undefined1 auStack_428 [1028];

  if ((param_1 - 1 < 0xffffffe) && (param_1 << 3 <= (uint)(param_4[1] - *param_4))) {
    av_bprint_init(auStack_428,param_1 * 10,param_1 * 100);
    if (param_3 == 0) {
      if ((int)param_1 < 5) {
        local_438 = "";
        uVar2 = 0;
        do {
          if (uVar2 == 0) {
            pcVar3 = local_438;
          }
          else {
            pcVar3 = ", ";
          }
          uVar2 = uVar2 + 1;
          uVar4 = FUN_00332b4c(param_4,param_5);
          uVar5 = CONCAT44(extraout_s1_01,uVar4);
          av_bprintf(auStack_428,"%s%.15g",pcVar3);
        } while (param_1 != uVar2);
      }
      else {
        local_438 = ", ";
        uVar2 = 0;
        do {
          pcVar3 = "\n";
          if ((uVar2 != 0) && (pcVar3 = "\n", (uVar2 & 3) != 0)) {
            pcVar3 = local_438;
          }
          uVar4 = FUN_00332b4c(param_4,param_5);
          uVar5 = CONCAT44(extraout_s1_02,uVar4);
          uVar2 = uVar2 + 1;
          av_bprintf(auStack_428,"%s%.15g",pcVar3);
        } while (param_1 != uVar2);
      }
    }
    else {
      uVar2 = 0;
      do {
        if (uVar2 == 0) {
          uVar4 = FUN_00332b4c(param_4,param_5);
          uVar5 = CONCAT44(extraout_s1,uVar4);
          uVar2 = 1;
          av_bprintf(auStack_428,"%s%.15g",&DAT_0040159c);
          if (param_1 == 1) break;
        }
        uVar4 = FUN_00332b4c(param_4,param_5);
        uVar5 = CONCAT44(extraout_s1_00,uVar4);
        uVar2 = uVar2 + 1;
        av_bprintf(auStack_428,"%s%.15g",param_3);
      } while (param_1 != uVar2);
    }
    iVar1 = av_bprint_finalize(auStack_428,&local_42c);
    if (iVar1 == 0) {
      if (local_42c == 0) {
        iVar1 = -0xc;
      }
      else {
        av_dict_set(param_6,param_2,local_42c,8,uVar5);
      }
    }
  }
  else {
    iVar1 = -0x41444e49;
  }
  return iVar1;
}
