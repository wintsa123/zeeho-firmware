// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、FUN_0002af6c、strlen，根据条件分支处理，返回处理结果。
// 名称：FUN_0002b62c
// 地址：0x2b62c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002b62c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  size_t sVar3;

  puVar1 = calloc(1,0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    uVar2 = FUN_0002af6c(param_1);
    puVar1[3] = uVar2;
    sVar3 = strlen(param_1);
    puVar1[4] = sVar3;
  }
  return puVar1;
}
