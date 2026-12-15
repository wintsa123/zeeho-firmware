// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029b68
// 地址：0x29b68
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4
FUN_00029b68(int param_1,void *param_2,size_t *param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a20 [2560];
  size_t local_20;
  undefined1 local_1c;
  undefined1 local_1b;

  local_1b = param_5;
  local_1c = param_4;
  iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x30))
                    (*(int **)(param_1 + 0xc),0x7002,auStack_a20,0xa08);
  if (iVar1 == 0) {
    *param_3 = local_20;
    memcpy(param_2,auStack_a20,local_20);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffdce0;
  }
  return uVar2;
}
