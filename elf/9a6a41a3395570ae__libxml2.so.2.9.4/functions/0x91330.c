// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0008ffb0、FUN_0008a2a4、FUN_0008b0a8，使用字符串 "%s: The facet \'%s\' is not allowed. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00091330
// 地址：0x91330
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00091330(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_1c;

  local_1c = 0;
  FUN_0008ffb0(&local_1c,param_3,*(undefined4 *)(param_3 + 0x24));
  uVar1 = FUN_0008a2a4(*param_4);
  FUN_0008b0a8(param_1,*(undefined4 *)(param_3 + 0x24),param_2,
               "%s: The facet \'%s\' is not allowed.\n",local_1c,uVar1);
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return;
}
