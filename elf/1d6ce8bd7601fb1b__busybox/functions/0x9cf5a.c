// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f498、coprocessor_movefromRt、FUN_0009cecc，操作全局量 LAB_0009cf76，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009cf5a
// 地址：0x9cf5a
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009cf5a(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar2 = *(uint *)(param_2 + 0x4c);
  if ((int)uVar2 < 0) {
LAB_0009cf76:
    if (((param_1 & 0xff) == *(uint *)(param_2 + 0x50)) ||
       (puVar3 = *(undefined1 **)(param_2 + 0x14), puVar3 == *(undefined1 **)(param_2 + 0x10))) {
      uVar2 = FUN_0009f498(param_2);
      return uVar2;
    }
    *(undefined1 **)(param_2 + 0x14) = puVar3 + 1;
    *puVar3 = (char)param_1;
    return param_1 & 0xff;
  }
  if (uVar2 != 0) {
    iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if ((uVar2 & 0xbfffffff) == *(uint *)(iVar1 + -0x5c)) goto LAB_0009cf76;
  }
  uVar2 = FUN_0009cecc(param_1,param_2);
  return uVar2;
}
