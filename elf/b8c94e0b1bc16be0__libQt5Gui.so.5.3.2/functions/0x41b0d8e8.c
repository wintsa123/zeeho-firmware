// 功能：实现 harfbuzzFont：处理相关业务逻辑；调用 QFontEngine::harfbuzzFont、harfbuzzFace、qHBLoadFace、free、malloc，操作全局量 PTR_FUN_41b0d754_1_41becff8，根据条件分支处理，读写参数对象字段。
// 名称：harfbuzzFont
// 地址：0x41b0d8e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontEngine::harfbuzzFont() const */

undefined4 QFontEngine::harfbuzzFont(void)

{
  ushort uVar1;
  ushort uVar2;
  QFontEngine *in_r0;
  HB_FaceRec_ *pHVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  void *__ptr;
  uint uVar7;
  uint uVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;

  if (*(int *)(in_r0 + 0x34) == 0) {
    pHVar3 = (HB_FaceRec_ *)harfbuzzFace(in_r0);
    __ptr = *(void **)(pHVar3 + 0x4c);
    if (__ptr != (void *)0x0) {
      qHBLoadFace(pHVar3);
      free(__ptr);
    }
    puVar4 = malloc(0x14);
    *puVar4 = &PTR_FUN_41b0d754_1_41becff8;
    iVar6 = *(int *)in_r0;
    puVar4[4] = in_r0;
    iVar6 = (**(code **)(iVar6 + 0x24))();
    fVar10 = *(float *)(in_r0 + 0x1c);
    uVar2 = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
    uVar7 = iVar6 >> 6;
    uVar1 = *(ushort *)(in_r0 + 0x24);
    if (uVar7 == 0) {
      uVar7 = 1000;
    }
    *(ushort *)((int)puVar4 + 6) = uVar2;
    iVar6 = (int)uVar7 >> 0x1f;
    uVar8 = uVar7 >> 1 | iVar6 << 0x1f;
    fVar9 = (float)VectorSignedToFloat((uVar1 & 0x3fff) >> 2,(byte)(in_fpscr >> 0x16) & 3);
    fVar10 = (fVar9 * fVar10) / 100.0;
    uVar1 = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
    *(ushort *)(puVar4 + 1) = uVar1;
    uVar5 = __aeabi_ldivmod((uint)uVar1 * 0x400000 + uVar8,
                            (uint)(uVar1 >> 10) + iVar6 + (uint)CARRY4((uint)uVar1 * 0x400000,uVar8)
                            ,uVar7,iVar6);
    puVar4[2] = uVar5;
    uVar5 = __aeabi_ldivmod((uint)uVar2 * 0x400000 + uVar8,
                            (uint)(uVar2 >> 10) + iVar6 + (uint)CARRY4((uint)uVar2 * 0x400000,uVar8)
                            ,uVar7,iVar6);
    *(undefined4 **)(in_r0 + 0x34) = puVar4;
    puVar4[3] = uVar5;
    *(code **)(in_r0 + 0x38) = free;
  }
  return *(undefined4 *)(in_r0 + 0x34);
}
