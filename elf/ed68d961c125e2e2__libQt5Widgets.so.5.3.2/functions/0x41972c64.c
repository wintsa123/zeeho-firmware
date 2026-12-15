// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_41972cf4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41972c64
// 地址：0x41972c64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41972c64(int *param_1,int *param_2,float *param_3,int param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;

  do {
    iVar3 = *param_1;
    if (*(int *)(iVar3 + 4) == 0) {
      return;
    }
    iVar2 = param_4 * 2 + 1;
    pfVar4 = (float *)(iVar3 + *(int *)(iVar3 + 0xc) + param_4 * 8);
    fVar1 = pfVar4[1];
    if (fVar1 == 1.4013e-45) {
      if (*param_3 < *pfVar4) {
        FUN_41972c64(param_1,param_2,param_3,iVar2);
        fVar5 = *param_3;
        fVar1 = param_3[2];
        goto LAB_41972cf4;
      }
    }
    else {
      if (fVar1 == 2.8026e-45) {
                    /* WARNING: Could not recover jumptable at 0x41972cce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*param_2 + 8))
                  (param_2,param_1[1] + *(int *)(param_1[1] + 0xc) + (int)*pfVar4 * 4);
        return;
      }
      if (fVar1 != 0.0) {
        return;
      }
      if (param_3[1] < *pfVar4) {
        FUN_41972c64(param_1,param_2,param_3,iVar2);
        fVar5 = param_3[1];
        fVar1 = param_3[3];
LAB_41972cf4:
        if (fVar5 + fVar1 < *pfVar4) {
          return;
        }
      }
    }
    param_4 = param_4 * 2 + 2;
  } while( true );
}
