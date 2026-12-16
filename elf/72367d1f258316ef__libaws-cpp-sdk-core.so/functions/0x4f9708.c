// 功能：按需初始化线程随机状态：读取 TLS 控制块偏移 +0x58 的标志，不为 1 时调用 FUN_004f93b0 检查初始化、用 FUN_0053dee8 获取 8 字节随机种子/时间写入控制块首字段，失败返回 -1。
// 名称：FUN_004f9708
// 地址：0x4f9708
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9708(void)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 local_18;

  iVar3 = __tls_get_addr(&PTR_006709c0);
  if (*(char *)(iVar3 + 0x58) != '\x01') {
    uVar4 = FUN_004f93b0();
    cVar2 = FUN_004fbab4(uVar4);
    if (cVar2 != '\x01') {
      return 0xffffffff;
    }
    local_18 = 0;
    uVar4 = FUN_0053dee8(&local_18);
    cVar2 = FUN_004fbab4(uVar4);
    if (cVar2 != '\x01') {
      return 0xffffffff;
    }
    uVar4 = (undefined4)local_18;
    uVar1 = local_18._4_4_;
    puVar5 = (undefined4 *)__tls_get_addr(&PTR_006709c0);
    *puVar5 = uVar4;
    puVar5[1] = uVar1;
  }
  return 0;
}
