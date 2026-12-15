// 功能：实现 exactMatch：检查条件或比较数据并返回判断结果；调用 QFontInfo::exactMatch、QFontPrivate::engineForScript、QFontDatabase::parseFontName、QFontDatabase::resolveFontFamilyAlias、FUN_41ad6ade，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exactMatch
// 地址：0x41b0a1f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontInfo::exactMatch() const */

bool __thiscall QFontInfo::exactMatch(QFontInfo *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24 [2];

  iVar4 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar5 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar5 + 0x38) << 0x1f) < 0) {
    return *(int *)(iVar4 + 4) != 0;
  }
  if ((*(float *)(iVar5 + 0x14) == -1.0) || (*(float *)(iVar4 + 0x1c) == -1.0)) {
    if (*(float *)(iVar5 + 0x10) == -1.0) {
      return false;
    }
    if (*(float *)(iVar4 + 0x18) == -1.0) {
      return false;
    }
    bVar1 = *(float *)(iVar5 + 0x10) == *(float *)(iVar4 + 0x18);
  }
  else {
    bVar1 = *(float *)(iVar5 + 0x14) == *(float *)(iVar4 + 0x1c);
  }
  if (bVar1) {
    if (((-1 < (int)((uint)*(byte *)(iVar5 + 0x1e) << 0x1f)) && ((*(byte *)(iVar4 + 0x26) & 1) == 0)
        ) && ((int)((uint)(*(byte *)(iVar5 + 0x1b) ^ *(byte *)(iVar4 + 0x23)) << 0x18) < 0)) {
      return (bool)(*(byte *)(iVar4 + 0x26) & 1);
    }
    if ((((*(ushort *)(iVar5 + 0x1c) & 0x3ffc) == 0) || ((*(ushort *)(iVar4 + 0x24) & 0x3ffc) == 0))
       || (((*(ushort *)(iVar5 + 0x1c) ^ *(ushort *)(iVar4 + 0x24)) & 0x3ffc) == 0)) {
      local_34 = &QArrayData::shared_null;
      local_30 = &QArrayData::shared_null;
      local_2c = &QArrayData::shared_null;
      local_28 = &QArrayData::shared_null;
      QFontDatabase::parseFontName((QString *)(iVar5 + 4),(QString *)&local_30,(QString *)&local_34)
      ;
      QFontDatabase::parseFontName
                ((QString *)(iVar4 + 0xc),(QString *)&local_28,(QString *)&local_2c);
      QFontDatabase::resolveFontFamilyAlias((QString *)local_24);
      puVar2 = local_24[0];
      local_24[0] = local_34;
      local_34 = puVar2;
      FUN_41ad6ade((QString *)local_24);
      QFontDatabase::resolveFontFamilyAlias((QString *)local_24);
      puVar2 = local_24[0];
      local_24[0] = local_2c;
      local_2c = puVar2;
      FUN_41ad6ade((QString *)local_24);
      if (*(char *)(iVar5 + 0x20) == '\0') {
        bVar6 = *(byte *)(iVar4 + 0x28) ^ 1;
      }
      else {
        bVar6 = 0;
        if (*(byte *)(iVar4 + 0x28) != 0) {
          if (*(int *)(iVar5 + 0x24) == *(int *)(iVar4 + 0x2c)) {
            bVar6 = *(int *)(iVar5 + 0x28) == *(int *)(iVar4 + 0x30);
          }
          else {
            bVar6 = 0;
          }
        }
      }
      if (((((*(uint *)(iVar5 + 0x18) & 0xffffff) != (*(uint *)(iVar4 + 0x20) & 0xffffff)) ||
           (((*(byte *)(iVar5 + 0x1b) ^ *(byte *)(iVar4 + 0x23)) & 0x7f) != 0)) ||
          (((((*(byte *)(iVar5 + 0x1c) ^ *(byte *)(iVar4 + 0x24)) & 3) != 0 ||
            (iVar3 = ::operator==((QString *)&local_34,(QString *)&local_2c), iVar3 == 0)) ||
           (((*(int *)(*(int *)(iVar5 + 8) + 4) != 0 && (*(int *)(*(int *)(iVar4 + 0x10) + 4) != 0))
            && (iVar4 = ::operator==((QString *)(iVar5 + 8),(QString *)(iVar4 + 0x10)), iVar4 == 0))
           )))) || (((local_30[1] != 0 && (local_28[1] != 0)) &&
                    (iVar4 = ::operator==((QString *)&local_30,(QString *)&local_28), iVar4 == 0))))
      {
        bVar6 = 0;
      }
      FUN_41ad6ade((QString *)&local_28);
      FUN_41ad6ade((QString *)&local_2c);
      FUN_41ad6ade((QString *)&local_30);
      FUN_41ad6ade((QString *)&local_34);
      return (bool)bVar6;
    }
  }
  return false;
}
