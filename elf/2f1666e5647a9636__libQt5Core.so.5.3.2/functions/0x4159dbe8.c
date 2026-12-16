// 功能：实现 typeName：处理相关业务逻辑；调用 QMetaProperty::typeName、FUN_4159c7da、FUN_414d7bbc，根据条件分支处理，返回处理结果。
// 名称：typeName
// 地址：0x4159dbe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaProperty::typeName() const */

int QMetaProperty::typeName(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;
  int iVar2;
  int local_14 [2];

  iVar1 = *in_r0;
  iVar2 = 0;
  if (iVar1 != 0) {
    local_14[0] = in_r1;
    FUN_4159c7da(local_14,iVar1,
                 *(undefined4 *)
                  (*(int *)(iVar1 + 8) +
                  (in_r0[2] * 3 + *(int *)(*(int *)(iVar1 + 8) + 0x1c) + 1) * 4));
    iVar2 = local_14[0] + *(int *)(local_14[0] + 0xc);
    FUN_414d7bbc(local_14);
  }
  return iVar2;
}
