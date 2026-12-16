// 功能：从对象提取单字节数据：先用 FUN_00514cf8 取得字节块/指针，再调用 FUN_0050e5c2 写入 param_2，任一步失败返回 -1，成功返回 0。
// 名称：FUN_00514ee0
// 地址：0x514ee0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00514ee0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = FUN_00514cf8(param_1,&local_c);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0050e5c2(local_c,param_2);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
