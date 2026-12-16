// 功能：计算哈希表状态所需字节数：先按槽数乘16计算槽区大小，再加0x30字节头部，两次运算均调用防溢出辅助函数，出错返回 -1。
// 名称：hash_table_state_required_bytes
// 地址：0x56802e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 hash_table_state_required_bytes(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = FUN_005647a0(param_1,0x10,&local_c);
  if (iVar1 == 0) {
    iVar1 = FUN_005647c0(local_c,0x30,param_2);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
