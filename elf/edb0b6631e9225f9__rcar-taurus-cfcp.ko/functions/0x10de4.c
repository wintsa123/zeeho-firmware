// 功能：读取 protocol_min_bytes。
// 名称：get_protocol_min_bytes
// 地址：0x10de4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int get_protocol_min_bytes(void)

{
  char *pcVar1;
  undefined **ppuVar2;
  int iVar3;

  ppuVar2 = (undefined **)&DAT_000156d8;
  iVar3 = 0;
  do {
    pcVar1 = strstr(ppuVar2[-3],"DATA");
    if (pcVar1 == (char *)0x0) {
      iVar3 = iVar3 + (int)*ppuVar2;
    }
    ppuVar2 = ppuVar2 + 5;
  } while (ppuVar2 != &cfcp_device_class_data);
  return iVar3;
}
