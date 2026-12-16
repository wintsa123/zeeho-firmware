// 功能：实现 rtk_get_v2_final_fw：查询、读取或获取所需数据；调用 rtk_get_fw_patch_link_list、free、bw_debug、calloc、__errno_location，使用字符串 "fw_patch_len = 0x%x, total_len = 0x%x"，根据条件分支处理，包含循环遍历。
// 名称：rtk_get_v2_final_fw
// 地址：0x18c4c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

uint rtk_get_v2_final_fw(int param_1)

{
  uint uVar1;
  void *__dest;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *local_2c [2];

  local_2c[0] = (int *)0x0;
  uVar1 = rtk_get_fw_patch_link_list(param_1,local_2c,*(byte *)(param_1 + 0xf) + 1);
  if (uVar1 == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    piVar6 = local_2c[0];
    while (piVar6 != (int *)0x0) {
      local_2c[0] = (int *)piVar6[1];
      free(piVar6);
      piVar6 = local_2c[0];
    }
  }
  else {
    *(uint *)(param_1 + 0x24) = *(int *)(param_1 + 0x20) + uVar1;
    bw_debug(stdout,"fw_patch_len = 0x%x, total_len = 0x%x",uVar1);
    __dest = calloc(*(size_t *)(param_1 + 0x24),1);
    piVar6 = local_2c[0];
    *(void **)(param_1 + 0x30) = __dest;
    if (__dest == (void *)0x0) {
      piVar6 = __errno_location();
      bw_debug(stdout,"Can\'t alloc memory for multi fw&config, errno:%d",*piVar6);
      *(undefined1 *)(param_1 + 0x1b) = 0;
      uVar2 = 0;
      iVar3 = 0;
      uVar4 = 0;
      uVar7 = 0;
      uVar1 = 0;
    }
    else {
      bw_debug(stdout,"copy patch fragment to total_buf");
      for (; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
        while (iVar3 = *piVar6, iVar3 == 0) {
          piVar6 = (int *)piVar6[1];
          if (piVar6 == (int *)0x0) goto joined_r0x00018da2;
        }
        bw_debug(stdout,"fragment->priority= %d, fragment->length = 0x%x",*(undefined1 *)(iVar3 + 1)
                 ,*(undefined4 *)(iVar3 + 4));
        memcpy(__dest,(void *)(*piVar6 + 8),*(size_t *)(*piVar6 + 4));
        iVar3 = *piVar6;
        __dest = (void *)((int)__dest + *(int *)(*local_2c[0] + 4));
        bw_debug(stdout,"fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",
                 *(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar3 + 9),*(undefined1 *)(iVar3 + 10),
                 *(undefined1 *)(iVar3 + 0xb),*(undefined1 *)(iVar3 + 0xc),
                 *(undefined1 *)(iVar3 + 0xd),*(undefined1 *)(iVar3 + 0xe),
                 *(undefined1 *)(iVar3 + 0xf));
      }
joined_r0x00018da2:
      if (uVar1 < 0xd) {
        uVar4 = 0;
        iVar3 = 0;
        uVar7 = 0;
        uVar2 = 0;
      }
      else {
        iVar3 = *(int *)(param_1 + 0x30) + uVar1;
        uVar5 = *(uint *)(iVar3 + -0xc);
        uVar2 = *(undefined4 *)(iVar3 + -4);
        uVar7 = *(undefined4 *)(iVar3 + -8);
        uVar4 = uVar5 & 0xffff;
        *(short *)(param_1 + 0xc) = (short)uVar2;
        iVar3 = (uVar5 >> 0x1b) * 10000 + ((uVar5 & 0x7ffffff) >> 0x10);
      }
    }
    bw_debug(stdout,
             "BTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n"
             ,iVar3,uVar4,uVar7,*(undefined2 *)(param_1 + 8),*(undefined1 *)(param_1 + 0x18),
             *(undefined1 *)(param_1 + 0x19),*(undefined1 *)(param_1 + 0x1a),
             *(byte *)(param_1 + 0xf) + 1,"5.2.1",uVar2);
    if (local_2c[0] != (int *)0x0) {
      do {
        piVar6 = local_2c[0];
        local_2c[0] = (int *)local_2c[0][1];
        free(piVar6);
      } while (local_2c[0] != (int *)0x0);
      return uVar1;
    }
  }
  return uVar1;
}
