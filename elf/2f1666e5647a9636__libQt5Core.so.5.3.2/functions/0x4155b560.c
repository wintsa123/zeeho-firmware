// 功能：QProcessEnvironment：比较两个值是否相等。
// 名称：operator==
// 地址：0x4155b560
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcessEnvironment::TEMPNAMEPLACEHOLDERVALUE(QProcessEnvironment const&) const */

undefined4 __thiscall
QProcessEnvironment::operator==(QProcessEnvironment *this,QProcessEnvironment *param_1)

{
  undefined4 uVar1;
  uint in_r3;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint local_1c;
  uint local_18;
  uint local_14;

  iVar2 = *(int *)this;
  iVar4 = *(int *)param_1;
  if (iVar2 == iVar4) {
    uVar1 = 1;
  }
  else if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (iVar4 != 0) {
      uVar3 = iVar2 + 0xc;
      local_18 = iVar4 + 0xc;
      local_1c = uVar3;
      if ((uVar3 != local_18) && (local_18 <= uVar3)) {
        local_1c = local_18;
      }
      if (uVar3 == local_18) {
        local_18 = 0;
      }
      else if (local_18 < uVar3) {
        local_18 = uVar3;
      }
      local_14 = in_r3 & 0xffffff00;
      QMutex::lock();
      if (local_18 != 0) {
        QMutex::lock();
      }
      local_14 = CONCAT31(local_14._1_3_,1);
      uVar1 = FUN_4155cf5a(*(int *)this + 4,*(int *)param_1 + 4);
      FUN_4155c8d4(&local_1c);
    }
  }
  return uVar1;
}
