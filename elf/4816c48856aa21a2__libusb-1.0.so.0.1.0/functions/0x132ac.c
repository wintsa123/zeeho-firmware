// 功能：实现 libusb_get_port_numbers：查询、读取或获取所需数据；调用 FUN_00013230、memmove，使用字符串 "libusb_get_port_numbers"，根据条件分支处理，包含循环遍历。
// 名称：libusb_get_port_numbers
// 地址：0x132ac
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

size_t libusb_get_port_numbers(int param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  char *pcVar3;
  bool bVar4;

  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  if (param_3 < 1) {
    __n = 0xfffffffe;
  }
  else {
    pcVar3 = (char *)((int)param_2 + param_3);
    iVar2 = param_3;
    do {
      if (*(char *)(param_1 + 0x21) == '\0') break;
      bVar4 = iVar2 == 0;
      iVar2 = iVar2 + -1;
      if (bVar4) {
        FUN_00013230(uVar1,2,"libusb_get_port_numbers","port numbers array is too small");
        return 0xfffffff8;
      }
      pcVar3 = pcVar3 + -1;
      *pcVar3 = *(char *)(param_1 + 0x21);
      param_1 = *(int *)(param_1 + 0x24);
    } while (param_1 != 0);
    __n = param_3 - iVar2;
    if (iVar2 < param_3) {
      memmove(param_2,(void *)(iVar2 + (int)param_2),__n);
      return __n;
    }
  }
  return __n;
}
