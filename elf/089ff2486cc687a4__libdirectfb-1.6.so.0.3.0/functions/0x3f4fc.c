// 功能：实现 SetEntries：设置、写入或发送数据；调用 DirectFB::IPalette_Real::SetEntries、dfb_palette_update，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：SetEntries
// 地址：0x3f4fc
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

/* DirectFB::IPalette_Real::SetEntries(DFBColor const*, unsigned int, unsigned int) */

undefined4 __thiscall
DirectFB::IPalette_Real::SetEntries(IPalette_Real *this,DFBColor *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  uint uVar9;
  int local_2c;

  uVar9 = param_3 + param_2;
  if (*(uint *)(*(int *)(this + 8) + 0xac) < uVar9) {
    return 0x192fa3b1;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar7 = param_3 * 4;
  (*direct_memcpy)(*(int *)(*(int *)(this + 8) + 0xb0) + iVar7,param_1,param_2 << 2);
  if (param_3 < uVar9) {
    local_2c = *(int *)(this + 8);
    iVar3 = *(int *)(local_2c + 0xb0);
    puVar5 = (undefined1 *)(iVar3 + iVar7);
    puVar8 = (undefined1 *)(iVar7 + *(int *)(local_2c + 0xb4));
    do {
      puVar6 = puVar5 + 4;
      *puVar8 = *puVar5;
      uVar4 = (uint)(byte)puVar5[2];
      bVar1 = puVar5[1];
      bVar2 = puVar5[3];
      puVar8[1] = (char)((short)(ushort)bVar2 * 0x19 + (short)(ushort)bVar1 * 0x42 + uVar4 * 0x81 +
                         0x1080 >> 8);
      puVar8[2] = (char)((short)(ushort)bVar2 * 0x70 + (uint)bVar1 * -0x26 + uVar4 * -0x4a + 0x8080
                        >> 8);
      puVar8[3] = (char)((uint)bVar2 * -0x12 + (short)(ushort)bVar1 * 0x70 + uVar4 * -0x5e + 0x8080
                        >> 8);
      puVar5 = puVar6;
      puVar8 = puVar8 + 4;
    } while ((undefined1 *)(iVar3 + uVar9 * 4) != puVar6);
  }
  else {
    local_2c = *(int *)(this + 8);
  }
  dfb_palette_update(local_2c,param_3,uVar9 - 1);
  return 0;
}
