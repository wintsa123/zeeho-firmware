// 功能：调用 operator_new 分配对象存储空间。
// 名称：clone
// 地址：0x50fdc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::clone() const */

undefined4 * ECVariant::Content<ECSDKFrameWork::ECCarTTSText>::clone(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = operator_new(0x20);
  iVar2 = *(int *)(in_r0 + 4);
  iVar3 = *(int *)(in_r0 + 8);
  *puVar1 = &PTR__Content_000a1af4;
  puVar1[1] = puVar1 + 3;
  FUN_0004bf5c(puVar1 + 1,iVar2,iVar2 + iVar3);
  puVar1[7] = *(undefined4 *)(in_r0 + 0x1c);
  return puVar1;
}
