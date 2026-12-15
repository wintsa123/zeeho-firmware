// 功能：实现 _halrf_get_efuse_tssi_offset_8733b：查询、读取或获取所需数据；调用 printk、offset_index，使用字符串 "%s%sRTW: [RF] [RF]=====>%s channel=%d offset_…"，根据条件分支处理，读写参数对象字段。
// 名称：_halrf_get_efuse_tssi_offset_8733b
// 地址：0x104ae4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int _halrf_get_efuse_tssi_offset_8733b(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;

  cVar1 = **(char **)(param_1 + 0x111c);
  if ((byte)(cVar1 - 1U) < 2) {
    iVar2 = 6;
  }
  else if ((byte)(cVar1 - 3U) < 3) {
    iVar2 = 7;
  }
  else if ((byte)(cVar1 - 6U) < 3) {
    iVar2 = 8;
  }
  else if ((byte)(cVar1 - 9U) < 3) {
    iVar2 = 9;
  }
  else if ((byte)(cVar1 - 0xcU) < 3) {
    iVar2 = 10;
  }
  else if ((byte)(cVar1 - 0x24U) < 5) {
    iVar2 = 0xb;
  }
  else if ((byte)(cVar1 - 0x2aU) < 7) {
    iVar2 = 0xc;
  }
  else if ((byte)(cVar1 - 0x32U) < 9) {
    iVar2 = 0xd;
  }
  else if ((byte)(cVar1 - 0x3cU) < 5) {
    iVar2 = 0xe;
  }
  else if ((byte)(cVar1 + 0x9cU) < 5) {
    iVar2 = 0xf;
  }
  else if ((byte)(cVar1 + 0x96U) < 7) {
    iVar2 = 0x10;
  }
  else if ((byte)(cVar1 + 0x8eU) < 7) {
    iVar2 = 0x11;
  }
  else if ((byte)(cVar1 + 0x86U) < 7) {
    iVar2 = 0x12;
  }
  else if ((byte)(cVar1 + 0x7eU) < 7) {
    iVar2 = 0x13;
  }
  else if ((byte)(cVar1 + 0x76U) < 7) {
    iVar2 = 0x14;
  }
  else if ((byte)(cVar1 + 0x6bU) < 5) {
    iVar2 = 0x15;
  }
  else if ((byte)(cVar1 + 0x65U) < 7) {
    iVar2 = 0x16;
  }
  else if ((byte)(cVar1 + 0x5dU) < 7) {
    iVar2 = 0x17;
  }
  else if ((byte)(cVar1 + 0x55U) < 7) {
    iVar2 = 0x18;
  }
  else {
    iVar2 = 0;
  }
  iVar3 = (int)*(char *)(param_2 * 0x19 + param_1 + iVar2 + 0x2d68);
  if (((*(uint *)(param_1 + 0x27c8) & 1) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: [RF] [RF]=====>%s channel=%d offset_index(Chn Group)=%d offset=%d\n",&_LC2,
           &_LC2,"_halrf_get_efuse_tssi_offset_8733b",cVar1,iVar2,iVar3);
  }
  return iVar3;
}
