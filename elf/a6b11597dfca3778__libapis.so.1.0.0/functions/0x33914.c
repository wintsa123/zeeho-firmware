// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x33914
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* std::vector<int, std::allocator<int> >::vector(unsigned int, std::allocator<int> const&) */

uint std::vector<int,std::allocator<int>>::vector(uint param_1,allocator *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;

  uVar4 = CONCAT44(param_2,param_2);
  if ((allocator *)0x1fffffff < param_2) {
    uVar4 = std::__throw_length_error("cannot create std::vector larger than max_size()");
  }
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  puVar1 = (undefined4 *)uVar4;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != 0) {
    puVar1 = operator_new(iVar2 * 4);
  }
  puVar3 = puVar1 + iVar2;
  *(undefined4 **)param_1 = puVar1;
  *(undefined4 **)(param_1 + 8) = puVar3;
  for (; puVar3 != puVar1; puVar1 = puVar1 + 1) {
    *puVar1 = 0;
  }
  *(undefined4 **)(param_1 + 4) = puVar3;
  return param_1;
}
