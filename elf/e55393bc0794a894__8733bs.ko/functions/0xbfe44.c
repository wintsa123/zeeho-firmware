// 功能：实现 download_flash_87xx：处理相关业务逻辑；调用 memset、dl_rsvd_page_87xx、set_h2c_pkt_hdr_87xx、send_h2c_pkt_87xx，使用字符串 "[TRACE]%s ===> "，根据条件分支处理，包含循环遍历。
// 名称：download_flash_87xx
// 地址：0xbfe44
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int download_flash_87xx(int param_1,int param_2,uint param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined2 local_50;
  undefined2 local_4e;
  undefined1 auStack_4c [6];
  uint local_46;
  uint local_42;
  int local_3e;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined1 local_2a;

  iVar9 = *(int *)(param_1 + 0x104);
  local_4e = 0;
  memset(auStack_4c,0,0x1e);
  local_50 = 0;
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","download_flash_87xx");
  uVar4 = (**(code **)(iVar9 + 200))(param_1,0x101);
  (**(code **)(iVar9 + 0xcc))(param_1,0x101,uVar4 & 0xff | 1);
  uVar5 = (**(code **)(iVar9 + 200))(param_1,0x550);
  (**(code **)(iVar9 + 0xcc))(param_1,0x550,uVar5 & 0xe7 | 0x10);
  uVar6 = (**(code **)(iVar9 + 200))(param_1,0x422);
  (**(code **)(iVar9 + 0xcc))(param_1,0x422,uVar6 & 0xbf);
  uVar1 = *(ushort *)(param_1 + 0x1da);
  uVar2 = *(ushort *)(param_1 + 0x1d6);
  if (param_3 != 0) {
    iVar10 = 0;
    do {
      uVar8 = param_3;
      if (1999 < param_3) {
        uVar8 = 2000;
      }
      iVar7 = dl_rsvd_page_87xx(param_1,*(undefined2 *)(param_1 + 0x1da),param_2 + iVar10,uVar8);
      if (iVar7 != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl rsvd pg!!\n");
        return iVar7;
      }
      local_46 = local_46 & 0xff000000 | ((uint)uVar1 - (uint)uVar2 & 0xffff) << 8 | 2;
      local_2e = 0xb;
      local_2c = 0x14;
      local_2a = 1;
      local_42 = uVar8;
      local_3e = param_4;
      set_h2c_pkt_hdr_87xx(param_1,&local_4e,&local_2e,&local_50);
      iVar7 = send_h2c_pkt_87xx(param_1,&local_4e);
      if (iVar7 != 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c!!\n");
        return iVar7;
      }
      bVar3 = (**(code **)(iVar9 + 200))(param_1,0x1c0);
      (**(code **)(iVar9 + 0xcc))(param_1,0x1c0,bVar3 | 1);
      param_4 = param_4 + uVar8;
      iVar10 = iVar10 + uVar8;
      param_3 = param_3 - uVar8;
      iVar7 = 0x3e9;
      while (uVar8 = (**(code **)(iVar9 + 200))(param_1,0x1c0), (uVar8 & 1) != 0) {
        iVar7 = iVar7 + -1;
        if (iVar7 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl flash!!\n");
          return 7;
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),1000);
      }
    } while (param_3 != 0);
  }
  (**(code **)(iVar9 + 0xcc))(param_1,0x422,uVar6);
  (**(code **)(iVar9 + 0xcc))(param_1,0x550,uVar5);
  (**(code **)(iVar9 + 0xcc))(param_1,0x101,uVar4);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","download_flash_87xx");
  return 0;
}
