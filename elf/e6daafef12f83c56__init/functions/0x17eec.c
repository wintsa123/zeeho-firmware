// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00017dfc、memcpy、FUN_00017eea，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00017eec
// 地址：0x17eec
// 组件：init
// 反编译器：Ghidra 12.2

undefined1 * FUN_00017eec(void *param_1,size_t param_2,size_t *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  size_t local_1c;
  size_t *psStack_18;

  local_1c = param_2;
  psStack_18 = param_3;
  puVar1 = (undefined1 *)FUN_00017dfc(param_2 + 0x15,&local_1c,param_3,param_4,param_1);
  if (puVar1 != (undefined1 *)0x0) {
    memcpy(puVar1 + 0x14,param_1,param_2);
    puVar1[param_2 + 0x14] = 0;
    *puVar1 = (char)param_2;
    FUN_00017eea();
    *param_3 = local_1c;
  }
  return puVar1;
}
