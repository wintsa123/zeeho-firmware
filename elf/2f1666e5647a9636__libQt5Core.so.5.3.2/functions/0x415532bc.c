// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41553262、FUN_415508b4、FUN_41553238、FUN_41553148、FUN_415531cc，操作全局量 LAB_415532d2，根据条件分支处理，包含循环遍历。
// 名称：FUN_415532bc
// 地址：0x415532bc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415532bc(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 local_30;
  undefined4 local_2c [2];

LAB_415532d2:
  if (0xc0 < (int)(param_2 - param_1)) {
    if (param_3 != 0) {
      param_3 = param_3 + -1;
      FUN_41553262(param_1,param_1 + 0xcU,
                   (((int)(param_2 - param_1) >> 2) * -0x55555555 >> 1) * 0xc + param_1,
                   param_2 - 0xc,param_4);
      uVar2 = param_2;
      uVar3 = param_1 + 0xcU;
      local_2c[0] = param_4;
      do {
        iVar1 = FUN_415508b4(local_2c,uVar3,param_1);
        if (iVar1 == 0) {
          do {
            uVar2 = uVar2 - 0xc;
            iVar1 = FUN_415508b4(local_2c,param_1,uVar2);
          } while (iVar1 != 0);
          if (uVar2 <= uVar3) goto code_r0x4155334a;
          FUN_41553238(uVar3,uVar2);
        }
        uVar3 = uVar3 + 0xc;
      } while( true );
    }
    local_30 = param_4;
    local_2c[0] = param_4;
    FUN_41553148(param_1,param_2,local_2c);
    do {
      param_2 = param_2 - 0xc;
      FUN_415531cc(param_1,param_2,param_2,&local_30);
    } while (0xc < (int)(param_2 - param_1));
  }
  return;
code_r0x4155334a:
  FUN_415532bc(uVar3,param_2,param_3,param_4);
  param_2 = uVar3;
  goto LAB_415532d2;
}
