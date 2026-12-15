// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_opt_get_int、av_opt_flag_is_set，使用字符串 "payload_type"，并访问全局量 UNK_000c61c8，根据条件分支处理。
// 名称：FUN_000856f0
// 地址：0x856f0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000856f0(int param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_30;
  int iStack_2c;

  if ((((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) &&
      (*(int *)(*(int *)(param_1 + 8) + 0x24) != 0)) &&
     (((*(int *)(param_1 + 0xc) != 0 &&
       (iVar1 = av_opt_get_int(*(int *)(param_1 + 0xc),"payload_type",0,&local_30), -1 < iVar1)) &&
      (-1 < iStack_2c)))) {
    return local_30;
  }
  iVar1 = 0x10006;
  iVar4 = 0;
  piVar2 = (int *)&UNK_000c61c8;
  do {
    iVar3 = *(int *)(param_2 + 0x30);
    if (iVar3 == iVar1) {
      if (iVar1 == 5) {
        if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) ||
           ((*(int *)(*(int *)(param_1 + 8) + 0x24) == 0 ||
            ((*(int *)(param_1 + 0xc) == 0 ||
             (iVar1 = av_opt_flag_is_set(*(int *)(param_1 + 0xc),"rtpflags"), iVar1 == 0))))))
        goto LAB_0008574a;
        iVar3 = *(int *)(param_2 + 0x30);
      }
      if (((iVar3 == 0x1101c) && (*(int *)(param_2 + 0x19c) == 16000)) &&
         (*(int *)(param_2 + 0x1a0) == 1)) {
        return iVar4;
      }
      if (*(int *)(param_2 + 8) != 1) {
        return iVar4;
      }
      if ((piVar2[5] < 1) || (piVar2[5] == *(int *)(param_2 + 0x19c))) {
        if (piVar2[6] < 1) {
          return iVar4;
        }
        if (piVar2[6] == *(int *)(param_2 + 0x1a0)) {
          return iVar4;
        }
      }
    }
LAB_0008574a:
    iVar4 = piVar2[7];
    if (iVar4 < 0) {
      if ((int)param_3 < 0) {
        param_3 = (uint)(*(int *)(param_2 + 8) == 1);
      }
      return param_3 + 0x60;
    }
    iVar1 = piVar2[0xb];
    piVar2 = piVar2 + 7;
  } while( true );
}
