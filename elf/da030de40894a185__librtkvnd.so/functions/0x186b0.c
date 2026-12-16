// 功能：实现 rtk_get_patch_entry：查询、读取或获取所需数据；调用 malloc、bw_debug、free，使用字符串 "rtk_get_patch_entry: failed to allocate mem f…"，根据条件分支处理，包含循环遍历。
// 名称：rtk_get_patch_entry
// 地址：0x186b0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

short * rtk_get_patch_entry(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  short *__ptr;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  iVar9 = *(int *)(param_1 + 0x28);
  __ptr = malloc(0x10);
  if (__ptr == (short *)0x0) {
    bw_debug(stdout,"rtk_get_patch_entry: failed to allocate mem for patch entry");
  }
  else {
    bw_debug(stdout,"rtk_get_patch_entry: fw_ver 0x%08x, patch_num %d",*(undefined4 *)(iVar9 + 8),
             *(undefined2 *)(iVar9 + 0xc));
    uVar4 = (uint)*(ushort *)(iVar9 + 0xc);
    if (uVar4 != 0) {
      iVar12 = *(int *)(param_1 + 0x28);
      uVar6 = 0;
      sVar5 = *(byte *)(param_1 + 0xf) + 1;
      uVar3 = 0;
      do {
        uVar7 = uVar3;
        if (CONCAT11(*(undefined1 *)(iVar12 + 0xf + uVar6 * 2),
                     *(undefined1 *)(iVar12 + 0xe + uVar6 * 2)) == sVar5) {
          iVar10 = uVar6 * 2 + uVar4 * 2 + 0xe;
          *__ptr = sVar5;
          uVar2 = stdout;
          iVar8 = uVar4 * 4 + 0xe + uVar6 * 4;
          iVar11 = iVar12 + iVar8;
          sVar1 = CONCAT11(*(undefined1 *)(iVar12 + iVar10 + 1),*(undefined1 *)(iVar12 + iVar10));
          __ptr[1] = sVar1;
          iVar12 = (uint)*(byte *)(iVar11 + 2) * 0x10000 + (uint)*(byte *)(iVar11 + 1) * 0x100 +
                   (uint)*(byte *)(iVar12 + iVar8) + (uint)*(byte *)(iVar11 + 3) * 0x1000000;
          *(int *)(__ptr + 2) = iVar12;
          bw_debug(uVar2,"rtk_get_patch_entry: chip_id %d, patch_len 0x%x, patch_offset 0x%x",sVar5,
                   sVar1,iVar12);
          uVar4 = (uint)*(ushort *)(iVar9 + 0xc);
          break;
        }
        uVar6 = uVar6 + 1;
        uVar7 = uVar7 + 1 & 0xffff;
        uVar3 = uVar6 & 0xffff;
      } while ((uVar6 & 0xffff) < uVar4);
      if (uVar7 != uVar4) {
        return __ptr;
      }
    }
    bw_debug(stdout,"rtk_get_patch_entry: failed to get etnry");
    free(__ptr);
  }
  return (short *)0x0;
}
