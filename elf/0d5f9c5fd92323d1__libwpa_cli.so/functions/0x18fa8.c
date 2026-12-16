// 功能：实现 wpa_ctrl_detach：清理、释放相关资源或注销对象；调用 block、wpa_ctrl_request、memcmp，使用字符串 "DETACH"，并访问全局量 DAT_0002191a，根据条件分支处理。
// 名称：wpa_ctrl_detach
// 地址：0x18fa8
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00018f66) */

int wpa_ctrl_detach(undefined4 param_1)

{
  int iVar1;
  int local_20;
  undefined1 auStack_1c [16];

  local_20 = 10;
  iVar1 = wpa_ctrl_request(param_1,"DETACH",6,auStack_1c,&local_20,0);
  if (-1 < iVar1) {
    if (local_20 == 3) {
      iVar1 = memcmp(auStack_1c,&DAT_0002191a,3);
      iVar1 = -(uint)(iVar1 != 0);
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}
