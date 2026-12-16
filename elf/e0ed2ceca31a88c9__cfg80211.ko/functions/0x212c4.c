// 功能：实现 nl80211_set_reg：设置、写入或发送数据；调用 reg_is_valid_request、__kmalloc、reg_supported_dfs_region、nla_parse、kfree，操作全局量 DAT_0002dfb8、LAB_00021432，根据条件分支处理，包含循环遍历。
// 名称：nl80211_set_reg
// 地址：0x212c4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int nl80211_set_reg(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_40 [4];
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar4 = *(int *)(param_2 + 0x14);
  iVar8 = *(int *)(iVar4 + 0x84);
  if ((iVar8 != 0) && (puVar5 = *(ushort **)(iVar4 + 0x88), puVar5 != (ushort *)0x0)) {
    uVar7 = 0;
    if (*(int *)(iVar4 + 0x248) != 0) {
      uVar7 = (uint)*(byte *)(*(int *)(iVar4 + 0x248) + 4);
    }
    if ((int)(*puVar5 - 4) < 4) {
      iVar9 = 0;
    }
    else {
      puVar6 = puVar5 + 2;
      iVar9 = 0;
      iVar4 = *puVar5 - 4;
      do {
        uVar3 = (uint)*puVar6;
        if (uVar3 < 4) break;
        uVar2 = uVar3 + 3 & 0xfffffffc;
        iVar1 = iVar4 - uVar2;
        puVar6 = (ushort *)((int)puVar6 + uVar2);
        if (iVar4 < (int)uVar3) break;
        iVar9 = iVar9 + 1;
        if (iVar9 == 0x41) {
          return -0x16;
        }
        iVar4 = iVar1;
      } while (3 < iVar1);
    }
    iVar4 = reg_is_valid_request(iVar8 + 4);
    if (iVar4 != 0) {
      iVar4 = __kmalloc(iVar9 * 0x1c + 0x14,0x24080c0);
      if (iVar4 == 0) {
        return -0xc;
      }
      *(int *)(iVar4 + 8) = iVar9;
      *(undefined1 *)(iVar4 + 0xc) = *(undefined1 *)(iVar8 + 4);
      *(undefined1 *)(iVar4 + 0xd) = *(undefined1 *)(iVar8 + 5);
      iVar8 = reg_supported_dfs_region(uVar7);
      if (iVar8 != 0) {
        *(uint *)(iVar4 + 0x10) = uVar7;
      }
      puVar5 = *(ushort **)(*(int *)(param_2 + 0x14) + 0x88);
      iVar8 = *puVar5 - 4;
      if (3 < iVar8) {
        puVar5 = puVar5 + 2;
        iVar9 = iVar4;
        do {
          uVar7 = (uint)*puVar5;
          if ((uVar7 < 4) || (iVar8 < (int)uVar7)) break;
          iVar1 = nla_parse(auStack_40,7,puVar5 + 2,uVar7 - 4,&DAT_0002dfb8);
          if (iVar1 != 0) goto LAB_00021432;
          if ((((local_3c == 0) || (local_38 == 0)) || (local_34 == 0)) ||
             ((local_30 == 0 || (local_28 == 0)))) {
LAB_0002142e:
            iVar1 = -0x16;
LAB_00021432:
            kfree(iVar4);
            return iVar1;
          }
          *(undefined4 *)(iVar9 + 0x28) = *(undefined4 *)(local_3c + 4);
          *(undefined4 *)(iVar9 + 0x14) = *(undefined4 *)(local_38 + 4);
          *(undefined4 *)(iVar9 + 0x18) = *(undefined4 *)(local_34 + 4);
          *(undefined4 *)(iVar9 + 0x1c) = *(undefined4 *)(local_30 + 4);
          *(undefined4 *)(iVar9 + 0x24) = *(undefined4 *)(local_28 + 4);
          if (local_2c != 0) {
            *(undefined4 *)(iVar9 + 0x20) = *(undefined4 *)(local_2c + 4);
          }
          if (local_24 != 0) {
            *(undefined4 *)(iVar9 + 0x2c) = *(undefined4 *)(local_24 + 4);
          }
          if (iVar4 + 0x700 == iVar9) goto LAB_0002142e;
          iVar9 = iVar9 + 0x1c;
          uVar7 = *puVar5 + 3 & 0xfffffffc;
          iVar8 = iVar8 - uVar7;
          puVar5 = (ushort *)((int)puVar5 + uVar7);
        } while (3 < iVar8);
      }
      iVar4 = set_regdom(iVar4,1);
      return iVar4;
    }
  }
  return -0x16;
}
