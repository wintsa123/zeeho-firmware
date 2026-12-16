// 功能：实现 erase_flash_87xx：清理、释放相关资源或注销对象；调用 memset、set_h2c_pkt_hdr_87xx、send_h2c_pkt_87xx，使用字符串 "[ERR]send h2c!! "，根据条件分支处理，包含循环遍历。
// 名称：erase_flash_87xx
// 地址：0xc0088
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 erase_flash_87xx(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 auStack_3c [6];
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined1 local_1a;

  iVar5 = *(int *)(param_1 + 0x104);
  local_3e = 0;
  memset(auStack_3c,0,0x1e);
  local_40 = 0;
  local_32 = 0;
  local_36 = param_2;
  local_2e = param_3;
  bVar1 = (**(code **)(iVar5 + 200))(param_1,0x1c0);
  (**(code **)(iVar5 + 0xcc))(param_1,0x1c0,bVar1 | 1);
  local_1e = 0xb;
  local_1c = 0x10;
  local_1a = 1;
  set_h2c_pkt_hdr_87xx(param_1,&local_3e,&local_1e,&local_40);
  iVar2 = send_h2c_pkt_87xx(param_1,&local_3e);
  if (iVar2 != 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
  }
  iVar2 = 5000;
  while( true ) {
    uVar3 = (**(code **)(iVar5 + 200))(param_1,0x1c0);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = uVar3 & 1;
    }
    if (uVar3 == 0) break;
    (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1000);
    iVar2 = iVar2 + -1;
  }
  if (iVar2 == 0) {
    uVar4 = 0x17;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
