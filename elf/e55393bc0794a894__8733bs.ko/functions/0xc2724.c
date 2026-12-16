// 功能：实现 fw_snding_87xx：处理相关业务逻辑；调用 event、idle、dl_rsvd_page_87xx、snd、set_h2c_pkt_hdr_87xx，使用字符串 "[TRACE]Wait event(snd) "，并访问全局量 LAB_000c277c，根据条件分支处理。
// 名称：fw_snding_87xx
// 地址：0xc2724
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int fw_snding_87xx(int param_1,char *param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined2 local_40;
  undefined2 local_3e;
  undefined1 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  uint local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (*(int *)(param_1 + 0x114) == 1) {
    return 1;
  }
  if (1 < *(int *)(param_1 + 0x1ac) - 1U) {
    return 0x54;
  }
  if (*(ushort *)(param_1 + 0x120) < 9) {
    return 0x60;
  }
  if (*(int *)(param_1 + 0x19c) == 2) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]Wait event(snd)\n");
    return 0x43;
  }
  if (*param_2 == '\x01') {
    iVar2 = *(int *)(param_2 + 4);
    if (iVar2 == 0) {
      return 0x2c;
    }
    if (0x80 - *(byte *)(param_1 + 0xb6) < *(uint *)(param_2 + 8)) {
      return 0x22;
    }
    uVar4 = *(uint *)(iVar2 + 0xc);
    if ((uVar4 & 0xc00000) == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]txdesc ndpa = 0\n");
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0x10) & 0x7f;
      if (((uVar3 - 0x36 & 0xff) < 10) || ((uVar3 - 0x14 & 0xff) < 8)) {
        if ((uVar4 & 0x8000) == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]txdesc navusehdr = 0\n");
        }
        else {
          if ((uVar4 & 0x100) != 0) {
            if (*(int *)(param_1 + 0x198) != 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Not idle(snd)\n");
              return 0x44;
            }
            uVar1 = *(ushort *)(param_1 + 0x1dc);
            iVar2 = dl_rsvd_page_87xx(param_1,(uint)uVar1);
            if (iVar2 != 0) {
              (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                        (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]dl rsvd page\n");
              return iVar2;
            }
            local_30 = (local_30 & 0xffff00ff | param_4 << 8) & 0xff00ffff |
                       ((uint)uVar1 - (uint)*(ushort *)(param_1 + 0x1d6)) * 0x10000 & 0xff0000 | 1;
            goto LAB_000c277c;
          }
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]txdesc userate = 0\n");
        }
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]txdesc rate\n");
      }
    }
    iVar2 = 0x73;
  }
  else {
    if (*(int *)(param_1 + 0x198) != 1) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]Not snd(snd)\n");
      return 0x44;
    }
LAB_000c277c:
    *(undefined4 *)(param_1 + 0x19c) = 2;
    local_40 = 0x12;
    local_3e = 8;
    local_3c = 1;
    set_h2c_pkt_hdr_87xx(param_1,&local_38,&local_40,&local_3a);
    *(undefined2 *)(param_1 + 0x1a2) = local_3a;
    iVar2 = send_h2c_pkt_87xx(param_1,&local_38);
    if (iVar2 == 0) {
      uVar4 = *(uint *)(param_1 + 0x198);
      if (uVar4 < 2) {
        if (*param_2 == '\x01') {
          if (uVar4 == 1) {
            return 0x44;
          }
        }
        else if (uVar4 == 0) {
          return 0x44;
        }
        *(uint *)(param_1 + 0x198) = (uint)(*param_2 == '\x01');
      }
      else {
        iVar2 = 0x44;
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send h2c\n");
      reset_ofld_feature_87xx(param_1,0xd);
    }
  }
  return iVar2;
}
