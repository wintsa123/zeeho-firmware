// 功能：实现 optimize：处理相关业务逻辑；调用 QMatrix4x4::optimize、FUN_41bb6236、FUN_41bb6110、FUN_41bb6260、FUN_41bb6146，操作全局量 LAB_41bb867c，根据条件分支处理，读写参数对象字段。
// 名称：optimize
// 地址：0x41bb8574
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb8716 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMatrix4x4::optimize() */

void __thiscall QMatrix4x4::optimize(QMatrix4x4 *this)

{
  int iVar1;
  uint uVar2;
  undefined8 in_d0;
  undefined4 uVar4;
  double dVar3;
  double local_90;
  double local_88;
  double local_80;
  double local_70;
  double local_68;
  double local_60;
  double local_50;
  double local_48;
  double local_40;

  *(undefined4 *)(this + 0x40) = 0x1f;
  if (*(float *)(this + 0xc) != 0.0) {
    return;
  }
  if (*(float *)(this + 0x1c) != 0.0) {
    return;
  }
  if (*(float *)(this + 0x2c) != 0.0) {
    return;
  }
  if (*(float *)(this + 0x3c) != 1.0) {
    return;
  }
  *(undefined4 *)(this + 0x40) = 0xf;
  if (((*(float *)(this + 0x30) == 0.0) && (*(float *)(this + 0x34) == 0.0)) &&
     (*(float *)(this + 0x38) == 0.0)) {
    *(undefined4 *)(this + 0x40) = 0xe;
  }
  uVar4 = (undefined4)((ulonglong)in_d0 >> 0x20);
  if (((*(float *)(this + 8) == 0.0) && (*(float *)(this + 0x18) == 0.0)) &&
     ((*(float *)(this + 0x20) == 0.0 && (*(float *)(this + 0x24) == 0.0)))) {
    uVar2 = *(uint *)(this + 0x40);
    *(uint *)(this + 0x40) = uVar2 & 0xfffffff7;
    if ((*(float *)(this + 4) == 0.0) && (*(float *)(this + 0x10) == 0.0)) {
      *(uint *)(this + 0x40) = uVar2 & 0xfffffff3;
      if (*(float *)this != 1.0) {
        return;
      }
      if (*(float *)(this + 0x14) != 1.0) {
        return;
      }
      if (*(float *)(this + 0x28) != 1.0) {
        return;
      }
      uVar2 = uVar2 & 0xfffffff1;
      goto LAB_41bb867c;
    }
    FUN_41bb6236(this,&local_90);
    FUN_41bb6110(&local_90,0,1,0,1);
    iVar1 = FUN_41bb6260((int)in_d0,uVar4,0);
    if (iVar1 == 0) {
      return;
    }
    dVar3 = local_88 * local_88 + local_90 * local_90;
    iVar1 = FUN_41bb6260(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),0);
    if (iVar1 == 0) {
      return;
    }
    dVar3 = local_68 * local_68 + local_70 * local_70;
    iVar1 = FUN_41bb6260(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),0);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    FUN_41bb6236(this,&local_90);
    FUN_41bb6146(&local_90);
    iVar1 = FUN_41bb6260((int)in_d0,uVar4,0);
    if (iVar1 == 0) {
      return;
    }
    dVar3 = local_88 * local_88 + local_90 * local_90 + local_80 * local_80;
    iVar1 = FUN_41bb6260(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),0);
    if (iVar1 == 0) {
      return;
    }
    dVar3 = local_68 * local_68 + local_70 * local_70 + local_60 * local_60;
    iVar1 = FUN_41bb6260(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),0);
    if (iVar1 == 0) {
      return;
    }
    dVar3 = local_48 * local_48 + local_50 * local_50 + local_40 * local_40;
  }
  iVar1 = FUN_41bb6260(SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),0);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(uint *)(this + 0x40) & 0xfffffffd;
LAB_41bb867c:
  *(uint *)(this + 0x40) = uVar2;
  return;
}
