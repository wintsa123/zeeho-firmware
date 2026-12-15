// 功能：向 8 字节包装元素向量追加一项：容量满时调用 0x14664 扩容，否则写入固定首字 &optarg 与源对象 +4 的原始指针并递增 end。
// 名称：FUN_0001537c
// 地址：0x1537c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_0001537c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 == *(undefined4 **)(param_1 + 8)) {
    FUN_00014664();
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  *puVar2 = &optarg;
  puVar2[1] = uVar1;
  *(undefined4 **)(param_1 + 4) = puVar2 + 2;
  return;
}
