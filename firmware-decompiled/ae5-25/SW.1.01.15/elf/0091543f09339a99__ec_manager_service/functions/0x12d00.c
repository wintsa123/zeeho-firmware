// 功能：复制 0x180 字节的复合记录，r0 是目的地址，r1 是源地址，返回目的地址。0x12eca 用栈上副本调用虚方法后经 0x12e4c 清理。
// 名称：FUN_00012d00
// 地址：0x12d00
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

undefined4 * FUN_00012d00(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  // 0x12108 是字符串复制构造的 PLT 入口，前后共 13 次调用。
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  func_0x00012108(param_1 + 3,param_2 + 3);
  func_0x00012108(param_1 + 9,param_2 + 9);
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  func_0x00012108(param_1 + 0x12,param_2 + 0x12);
  func_0x00012108(param_1 + 0x18,param_2 + 0x18);
  func_0x00012108(param_1 + 0x1e,param_2 + 0x1e);
  param_1[0x24] = param_2[0x24];
  iVar4 = param_2[0x26] - param_2[0x25];
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  iVar1 = 0;
  // +0x94 起是动态存储的三个指针，非空时重新分配并用 0x1242c 的 memmove 复制。
  if (iVar4 >> 2 != 0) {
    if (0x1fffffff < (uint)(iVar4 >> 2)) {
      func_0x00012324();
    }
    iVar1 = func_0x000124a4(iVar4);
  }
  param_1[0x25] = iVar1;
  param_1[0x26] = iVar1;
  param_1[0x27] = iVar4 + iVar1;
  iVar4 = param_2[0x25];
  iVar5 = param_2[0x26] - iVar4;
  if (iVar4 != param_2[0x26]) {
    iVar1 = func_0x0001242c(iVar1,iVar4,iVar5);
  }
  param_1[0x26] = iVar1 + iVar5;
  func_0x00012108(param_1 + 0x28,param_2 + 0x28);
  func_0x00012108(param_1 + 0x2e,param_2 + 0x2e);
  func_0x00012108(param_1 + 0x34,param_2 + 0x34);
  func_0x00012108(param_1 + 0x3a,param_2 + 0x3a);
  func_0x00012108(param_1 + 0x40,param_2 + 0x40);
  func_0x00012108(param_1 + 0x46,param_2 + 0x46);
  func_0x00012108(param_1 + 0x4c,param_2 + 0x4c);
  func_0x00012108(param_1 + 0x52,param_2 + 0x52);
  param_1[0x58] = param_2[0x58];
  *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_2 + 0x59);
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  return param_1;
}
