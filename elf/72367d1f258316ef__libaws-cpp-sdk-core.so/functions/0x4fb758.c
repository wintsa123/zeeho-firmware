// 功能：清理线程局部随机状态：依次调用 FUN_00506b8c 处理控制块 +0x30 和 +8 的状态，清空偏移 +0x58 的标志，并在 TLS 键存在时把 pthread 特定值置空，失败返回 -1。
// 名称：FUN_004fb758
// 地址：0x4fb758
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fb758(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __tls_get_addr(&PTR_006709c0);
  uVar3 = FUN_00506b8c(iVar2 + 0x30);
  cVar1 = FUN_004fbab4(uVar3);
  if (cVar1 == '\x01') {
    iVar2 = __tls_get_addr(&PTR_006709c0);
    uVar3 = FUN_00506b8c(iVar2 + 8);
    cVar1 = FUN_004fbab4(uVar3);
    if (cVar1 == '\x01') {
      iVar2 = __tls_get_addr(&PTR_006709c0);
      *(undefined1 *)(iVar2 + 0x58) = 0;
      iVar2 = FUN_004f4da8();
      if (iVar2 != 0) {
        pthread_setspecific(DAT_006928d0,(void *)0x0);
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
