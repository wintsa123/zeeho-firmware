// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004fca0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004a06c
// 地址：0x4a06c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a06c(undefined4 param_1,uint param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;

  if (param_3 != 0 && param_4 != 0) {
    if (param_5 == 0) {
      puVar3 = (ushort *)(param_3 + -2);
      uVar2 = 0;
      do {
        puVar3 = puVar3 + 1;
        uVar2 = uVar2 + 1;
        if (*puVar3 == param_2) {
          return 1;
        }
      } while (uVar2 < param_4);
    }
    else {
      puVar3 = (ushort *)(param_3 + -2);
      uVar2 = 0;
      do {
        puVar3 = puVar3 + 1;
        uVar2 = uVar2 + 1;
        if ((param_2 == *puVar3) && (iVar1 = FUN_0004fca0(param_1,param_2,0x20006), iVar1 != 0)) {
          return 1;
        }
      } while (uVar2 < param_4);
    }
  }
  return 0;
}
