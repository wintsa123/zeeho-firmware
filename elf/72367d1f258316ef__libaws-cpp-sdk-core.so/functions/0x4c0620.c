// 功能：创建外部预共享密钥对象：用 FUN_004f789c 分配 0x80 字节内存，调用 FUN_004c0480 初始化为类型 1，成功后清零临时栈并返回对象指针，分配或初始化失败返回 0。
// 名称：s2n_external_psk_new
// 地址：0x4c0620
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_external_psk_new(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_24 = 0;
  iVar2 = FUN_004f789c(&local_24,0x80);
  if (iVar2 < 0) {
    uVar3 = 0;
  }
  else {
    local_14 = local_24;
    uVar3 = FUN_004c0480(local_24,1);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      memset(&local_24,0,0x10);
      uVar3 = local_14;
    }
    else {
      uVar3 = 0;
    }
  }
  FUN_004f89f4(&local_24);
  return uVar3;
}
