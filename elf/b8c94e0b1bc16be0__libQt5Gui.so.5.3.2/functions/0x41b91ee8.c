// 功能：QPainterPath：关闭 Subpath。
// 名称：closeSubpath
// 地址：0x41b91ee8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::closeSubpath() */

void __thiscall QPainterPath::closeSubpath(QPainterPath *this)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int extraout_r3;
  undefined4 *extraout_r3_00;
  float *pfVar4;
  undefined4 extraout_s12;
  undefined4 extraout_s13;
  undefined8 local_1c;
  undefined4 local_14;

  iVar1 = isEmpty(this);
  if (iVar1 != 0) {
    return;
  }
  detach(this);
  iVar1 = *(int *)this;
  *(byte *)(iVar1 + 0x30) = *(byte *)(iVar1 + 0x30) | 1;
  pfVar4 = (float *)(*(int *)(iVar1 + 4) +
                    *(int *)(iVar1 + 8) * 0xc + *(int *)(*(int *)(iVar1 + 4) + 0xc));
  pfVar2 = (float *)FUN_41b93302(iVar1 + 4);
  if ((*pfVar4 != *pfVar2) || (pfVar4[1] != pfVar2[1])) {
    iVar3 = FUN_41b8f210(*pfVar4);
    if ((iVar3 == 0) ||
       (iVar3 = FUN_41b8f210(pfVar4[1],*(undefined4 *)(extraout_r3 + 4)), iVar3 == 0)) {
      local_14 = 1;
      local_1c = *(undefined8 *)pfVar4;
      FUN_41b75d2c(iVar1 + 4,&local_1c);
    }
    else {
      *extraout_r3_00 = extraout_s13;
      extraout_r3_00[1] = extraout_s12;
    }
  }
  return;
}
