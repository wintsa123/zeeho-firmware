// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
// 名称：FUN_0002e672
// 地址：0x2e672
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002e672(int param_1,undefined4 *param_2,code *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 + 4);
  while (((puVar1 = puVar2, param_2 != puVar2 &&
          (puVar1 = (undefined4 *)FUN_0002e672(param_1,*param_2,param_3,param_4), puVar1 == puVar2))
         && (puVar1 = (undefined4 *)(*param_3)(param_1,param_2,param_4), puVar1 == (undefined4 *)0x0
            ))) {
    param_2 = (undefined4 *)(param_2[1] & 0xfffffffe);
  }
  return puVar1;
}
