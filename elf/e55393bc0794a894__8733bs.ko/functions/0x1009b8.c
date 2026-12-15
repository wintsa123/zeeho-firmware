// 功能：实现 phydm_dynamic_switch_htstf_agc_8733b：处理相关业务逻辑；调用 phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val、phydm_release_bb_dbg_port、odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_dynamic_switch_htstf_agc_8733b
// 地址：0x1009b8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dynamic_switch_htstf_agc_8733b
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  short sVar5;

  if ((*(char *)(param_1 + 0x137a) == '\0') &&
     (iVar3 = phydm_set_bb_dbg_port(param_1,1,0x51f,0,param_4), iVar3 != 0)) {
    bVar2 = phydm_get_bb_dbg_port_val(param_1);
    phydm_release_bb_dbg_port(param_1);
    uVar1 = *(ushort *)(param_1 + 0x1376);
    if (uVar1 < bVar2) {
      sVar5 = bVar2 - uVar1;
    }
    else {
      sVar5 = uVar1 - bVar2;
    }
    *(ushort *)(param_1 + 0x1376) = (ushort)bVar2;
    *(bool *)(param_1 + 0x1378) = sVar5 != 0;
    iVar3 = *(int *)(param_1 + 0x1208);
    if ((iVar3 == 0) || (sVar5 != 0)) {
      odm_set_bb_reg(param_1,0x8a0,4,1);
      *(undefined1 *)(param_1 + 0x1375) = 0;
    }
    else {
      bVar2 = *(byte *)(param_1 + 0x1375);
      if (bVar2 == 3) {
        odm_set_bb_reg(param_1,0x8a0,4,0);
      }
      else {
        bVar4 = bVar2;
        if (bVar2 < 3) {
          bVar4 = bVar2 + 1;
          iVar3 = 0x1375;
        }
        if (bVar2 < 3) {
          *(byte *)(param_1 + iVar3) = bVar4;
        }
      }
    }
  }
  return;
}
