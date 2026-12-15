// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QPaintEngineState::compositionMode、QPen::dashPattern、malloc、NAN、QPen::widthF，操作全局量 LAB_41b63082，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41b62ffa
// 地址：0x41b62ffa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b62ffa(int *param_1)

{
  bool bVar1;
  byte bVar2;
  QArrayData *pQVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  size_t __size;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  undefined4 local_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  QArrayData *local_2c;

  param_1[0x214] = *(int *)(*param_1 + 0x10c);
  iVar6 = *(int *)(*param_1 + 0x224);
  if ((((iVar6 != 0) && ((*(byte *)(iVar6 + 0x38) & 3) == 3)) &&
      (*(int *)(iVar6 + 0x24) <= *(int *)(iVar6 + 0x2c))) &&
     (*(int *)(iVar6 + 0x28) <= *(int *)(iVar6 + 0x30))) {
    QRect::operator&((QRect *)&local_40,(QRect *)(param_1 + 5));
    *(undefined4 *)(param_1 + 5) = local_40;
    param_1[6] = iStack_3c;
    param_1[7] = iStack_38;
    param_1[8] = iStack_34;
    param_1[0x214] = *(int *)(*param_1 + 0x110);
  }
  iVar6 = *param_1;
  if (((param_1[0x214] == *(int *)(iVar6 + 0x110)) && (*(char *)(iVar6 + 0x14c) == '\x01')) &&
     ((*(uint *)(*(int *)(iVar6 + 0x108) + 0x10) & 0xfffffffd) == 4)) {
    iVar6 = QPaintEngineState::compositionMode((QPaintEngineState *)(iVar6 + 4));
    uVar9 = 4;
    if (iVar6 == 0) goto LAB_41b63082;
  }
  uVar9 = 0;
LAB_41b63082:
  if (*(int *)(*param_1 + 0x38) << 0x1f < 0) {
    uVar9 = uVar9 | 1;
  }
  QPen::dashPattern();
  pQVar3 = local_2c;
  iVar6 = *(int *)(local_2c + 4);
  if (iVar6 == 0) {
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
  }
  else {
    __size = iVar6 << 2;
    pvVar4 = malloc(__size);
    param_1[0xf] = (int)pvVar4;
    pvVar5 = malloc(__size);
    param_1[0x12] = 0;
    param_1[0x10] = (int)pvVar5;
    param_1[0x11] = iVar6;
    for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
      fVar11 = *(float *)(pQVar3 + *(int *)(pQVar3 + 0xc) + iVar8 * 4) * 64.0;
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar11 < 1.0) << 0x1f | (uint)(fVar11 == 1.0) << 0x1e;
      in_fpscr = uVar7 | (uint)NAN(fVar11) << 0x1c;
      bVar2 = (byte)(uVar7 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar11 = 1.0;
      }
      iVar10 = (int)(longlong)fVar11 + param_1[0x12];
      *(int *)((int)pvVar4 + iVar8 * 4) = iVar10;
      param_1[0x12] = iVar10;
    }
    param_1[0x12] = 0;
    for (iVar8 = 0; iVar8 < iVar6; iVar8 = iVar8 + 1) {
      fVar11 = *(float *)(pQVar3 + *(int *)(pQVar3 + 0xc) + __size + -4) * 64.0;
      uVar7 = in_fpscr & 0xfffffff | (uint)(fVar11 < 1.0) << 0x1f | (uint)(fVar11 == 1.0) << 0x1e;
      in_fpscr = uVar7 | (uint)NAN(fVar11) << 0x1c;
      bVar2 = (byte)(uVar7 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar11 = 1.0;
      }
      iVar10 = (int)(longlong)fVar11 + param_1[0x12];
      *(int *)((int)pvVar5 + iVar8 * 4) = iVar10;
      param_1[0x12] = iVar10;
      __size = __size - 4;
    }
    uVar9 = uVar9 | 2;
  }
  switch(uVar9) {
  case 1:
    iVar6 = 0x41b63f29;
    break;
  case 2:
    iVar6 = 0x41b6461d;
    break;
  case 3:
    iVar6 = 0x41b638b1;
    break;
  case 4:
    iVar6 = 0x41b64a15;
    break;
  case 5:
    iVar6 = 0x41b63c31;
    break;
  case 6:
    iVar6 = 0x41b64221;
    break;
  case 7:
    iVar6 = 0x41b63535;
    break;
  default:
    iVar6 = 0x41b64dc9;
  }
  param_1[0xd] = iVar6;
  fVar11 = (float)QPen::widthF((QPen *)(*param_1 + 0x104));
  in_fpscr = in_fpscr & 0xfffffff;
  if (fVar11 == 0.0) {
    iVar6 = 0x100;
  }
  else {
    iVar8 = *param_1;
    iVar10 = *(int *)(iVar8 + 0x38);
    iVar6 = QPen::isCosmetic((QPen *)(iVar8 + 0x104));
    if ((iVar6 == 0) &&
       ((-1 < (int)((uint)*(byte *)(*(int *)(iVar8 + 0x104) + 0x24) << 0x1e) ||
        (-1 < iVar10 << 0x1a)))) {
      iVar6 = (int)(fVar11 * 256.0 * *(float *)(*param_1 + 0x220));
    }
    else {
      iVar6 = VectorFloatToSignedFixed(fVar11,0x20,8);
    }
  }
  param_1[0x215] = iVar6;
  uVar7 = param_1[0x215] & ~(param_1[0x215] >> 0x1f);
  if (0xff < (int)uVar7) {
    uVar7 = 0x100;
  }
  param_1[0x215] = uVar7;
  iVar6 = QPen::capStyle((QPen *)(*param_1 + 0x104));
  *(bool *)(param_1 + 0xe) = iVar6 != 0;
  if ((int)(uVar9 << 0x1d) < 0) {
    uVar9 = *(uint *)(*param_1 + 0x154);
    param_1[0x216] =
         param_1[0x215] * (uVar9 & 0xff00ff) >> 8 & 0xff00ff |
         (uVar9 >> 8 & 0xff00ff) * param_1[0x215] & 0xff00ff00;
    iVar6 = *(int *)(*param_1 + 0x108);
    iVar8 = *(int *)(iVar6 + 0x20);
    param_1[0x217] = *(int *)(iVar6 + 0x28);
    param_1[0x218] = iVar8 >> 2;
  }
  iVar6 = VectorSignedToFloat(param_1[1] + -1,(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = iVar6;
  iVar6 = VectorSignedToFloat(param_1[3] + 2,(byte)(in_fpscr >> 0x16) & 3);
  param_1[10] = iVar6;
  iVar6 = VectorSignedToFloat(param_1[2] + -1,(byte)(in_fpscr >> 0x16) & 3);
  param_1[0xb] = iVar6;
  param_1[0x21a] = -1;
  iVar8 = VectorSignedToFloat(param_1[4] + 2,(byte)(in_fpscr >> 0x16) & 3);
  param_1[0x21b] = -1;
  iVar6 = *(int *)local_2c;
  param_1[0xc] = iVar8;
  if (iVar6 != 0) {
    if (iVar6 == -1) {
      return;
    }
    do {
      ExclusiveAccess(local_2c);
      iVar6 = *(int *)local_2c;
      bVar1 = (bool)hasExclusiveAccess(local_2c);
    } while (!bVar1);
    *(int *)local_2c = iVar6 + -1;
    if (iVar6 + -1 != 0) {
      return;
    }
  }
  QArrayData::deallocate(local_2c,4,4);
  return;
}
