// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_4212df50
// 地址：0x4212df50
// 组件：libsysset.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_4212df50(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  RefCount *pRVar2;
  undefined4 uVar3;

  puVar1 = operator_new(0x10);
  pRVar2 = (RefCount *)*param_2;
  *puVar1 = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  pRVar2 = (RefCount *)param_2[1];
  puVar1[1] = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  pRVar2 = (RefCount *)param_2[2];
  puVar1[2] = pRVar2;
  QtPrivate::RefCount::ref(pRVar2);
  uVar3 = param_2[3];
  *param_1 = puVar1;
  puVar1[3] = uVar3;
  return;
}
