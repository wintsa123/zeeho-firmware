// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、__errno_location、strerror、FUN_000204c8、FUN_000252c2，使用字符串 "%s: socket: %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eba0a
// 地址：0xeba0a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000eba0a(int param_1,undefined4 param_2,uint param_3)

{
  int __fd;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  __fd = socket(2,2,0);
  if (__fd < 0) {
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    FUN_000204c8(5,"%s: socket: %s","l2_packet_get_ip_addr",pcVar2);
  }
  else {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    uStack_24 = uStack_34;
    uStack_1c = uStack_34;
    FUN_000252c2(&local_38,param_1 + 4,0x10);
    iVar3 = ioctl(__fd,0x8915,&local_38);
    if (iVar3 < 0) {
      piVar1 = __errno_location();
      if (*piVar1 != 99) {
        pcVar2 = strerror(*piVar1);
        FUN_000204c8(5,"%s: ioctl[SIOCGIFADDR]: %s","l2_packet_get_ip_addr",pcVar2);
      }
      close(__fd);
    }
    else {
      close(__fd);
      psVar4 = (short *)FUN_0001fc80(&local_28);
      if (*psVar4 == 2) {
        pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(psVar4 + 2));
        uVar5 = FUN_000252c2(param_2,pcVar2,param_3);
        if (uVar5 < param_3) {
          return 0;
        }
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}
