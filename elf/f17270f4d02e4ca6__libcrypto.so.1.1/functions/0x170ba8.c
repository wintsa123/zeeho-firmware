// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strncmp，根据条件分支处理，返回处理结果。
// 名称：FUN_00170ba8
// 地址：0x170ba8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint FUN_00170ba8(char *param_1,char *param_2)

{
  size_t __n;
  uint uVar1;

  __n = strlen(param_2);
  uVar1 = strncmp(param_1,param_2,__n);
  if (uVar1 == 0) {
    uVar1 = (uint)(param_1[__n] == '.');
    if (param_1[__n] == '\0') {
      uVar1 = 1;
    }
    uVar1 = uVar1 ^ 1;
  }
  return uVar1;
}
