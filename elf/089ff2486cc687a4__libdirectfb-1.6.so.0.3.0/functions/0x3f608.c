// 功能：实现 SetEntriesYUV：设置、写入或发送数据；调用 DirectFB::IPalette_Real::SetEntriesYUV、dfb_palette_update，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SetEntriesYUV
// 地址：0x3f608
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IPalette_Real::SetEntriesYUV(DFBColorYUV const*, unsigned int, unsigned int) */

undefined4 __thiscall
DirectFB::IPalette_Real::SetEntriesYUV
          (IPalette_Real *this,DFBColorYUV *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;

  uVar7 = param_3 + param_2;
  if (*(uint *)(*(int *)(this + 8) + 0xac) < uVar7) {
    return 0x192fa3b1;
  }
  if (param_2 == 0) {
    return 0;
  }
  (*direct_memcpy)(*(int *)(*(int *)(this + 8) + 0xb4) + param_3 * 4,param_1,param_2 << 2);
  iVar1 = *(int *)(this + 8);
  if (param_3 < uVar7) {
    uVar3 = param_3;
    do {
      iVar6 = uVar3 * 4;
      uVar8 = 0;
      *(undefined1 *)(*(int *)(iVar1 + 0xb0) + uVar3 * 4) =
           *(undefined1 *)(*(int *)(iVar1 + 0xb4) + uVar3 * 4);
      iVar9 = *(int *)(iVar1 + 0xb4) + iVar6;
      iVar2 = *(byte *)(iVar9 + 2) - 0x80;
      iVar4 = (*(byte *)(iVar9 + 1) - 0x10) * 0x12a;
      iVar11 = *(byte *)(iVar9 + 3) - 0x80;
      iVar9 = iVar2 * 0x204 + iVar4 + 0x80 >> 8;
      iVar5 = iVar11 * 0x199 + iVar4 + 0x80 >> 8;
      iVar2 = iVar11 * -0xd0 + iVar2 * -100 + iVar4 + 0x80 >> 8;
      if (-1 < iVar5) {
        if (0xfe < iVar5) {
          iVar5 = 0xff;
        }
        uVar8 = (undefined1)iVar5;
      }
      uVar10 = 0;
      *(undefined1 *)(*(int *)(iVar1 + 0xb0) + iVar6 + 1) = uVar8;
      if (-1 < iVar2) {
        if (0xfe < iVar2) {
          iVar2 = 0xff;
        }
        uVar10 = (undefined1)iVar2;
      }
      uVar8 = 0;
      *(undefined1 *)(*(int *)(iVar1 + 0xb0) + iVar6 + 2) = uVar10;
      if (-1 < iVar9) {
        if (0xfe < iVar9) {
          iVar9 = 0xff;
        }
        uVar8 = (undefined1)iVar9;
      }
      uVar3 = uVar3 + 1;
      *(undefined1 *)(iVar6 + *(int *)(iVar1 + 0xb0) + 3) = uVar8;
    } while (uVar7 != uVar3);
  }
  dfb_palette_update(iVar1,param_3,uVar7 - 1);
  return 0;
}
