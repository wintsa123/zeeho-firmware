// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_0008b6e8、FUN_000986b4，操作全局量 DAT_000dafbc、DAT_000dafd8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00085e10
// 地址：0x85e10
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00085e10(uint param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;

  if ((param_2 == 0) || ((int)((ulonglong)param_2 * (ulonglong)param_1 >> 0x20) == 0)) {
    param_1 = param_1 * param_2;
    iVar2 = FUN_000859b8(param_1);
    uVar1 = DAT_000dafbc;
    if (iVar2 != 0) {
      if (DAT_000dafd8 == 0) {
        if (-1 < *(int *)(iVar2 + -4) << 0x1f) {
          return iVar2;
        }
        if (DAT_000dafbc <= param_1) {
          uVar4 = iVar2 + param_1;
          uVar5 = DAT_000dafbc - 1 & uVar4;
          while( true ) {
            uVar4 = FUN_0008b6e8(uVar4 - uVar5,0);
            param_1 = uVar4 - iVar2;
            uVar5 = uVar1;
            if (param_1 < uVar1) break;
            while ((uVar5 != 0 &&
                   ((*(int *)(uVar4 - 8) == 0 && *(int *)(uVar4 - 0x10) == 0) &&
                    (*(int *)(uVar4 - 4) == 0 && *(int *)(uVar4 - 0xc) == 0)))) {
              uVar4 = uVar4 - 0x10;
              uVar5 = uVar5 - 0x10;
            }
          }
        }
      }
      iVar2 = FUN_0008b6e8(iVar2,0,param_1,param_4);
      return iVar2;
    }
  }
  else {
    puVar3 = (undefined4 *)
             FUN_000986b4(param_1,param_2,(int)((ulonglong)param_2 * (ulonglong)param_1));
    *puVar3 = 0xc;
  }
  return 0;
}
