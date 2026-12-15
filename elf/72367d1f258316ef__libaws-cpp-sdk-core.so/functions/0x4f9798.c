// 功能：检查并刷新线程随机状态：用 FUN_0053dee8 取得当前种子并与 TLS 控制块保存值比较，不一致时调用 FUN_004fb758 清理后再调用 FUN_004f9708 重新初始化，失败返回 -1。
// 名称：FUN_004f9798
// 地址：0x4f9798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9798(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 local_10;

  local_10 = 0;
  uVar2 = FUN_0053dee8(&local_10);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 != '\x01') {
    return 0xffffffff;
  }
  piVar3 = (int *)__tls_get_addr(&PTR_006709c0);
  if (piVar3[1] != local_10._4_4_ || *piVar3 != (int)local_10) {
    uVar2 = FUN_004fb758();
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    uVar2 = FUN_004f9708();
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
