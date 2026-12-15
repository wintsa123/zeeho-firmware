// 功能：ECVariant::Content<ECLogConfig>::clone 克隆函数，复制日志配置对象。
// 名称：clone
// 地址：0x62914
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<ECSDKFrameWork::ECLogConfig>::clone() const */

undefined4 * ECVariant::Content<ECSDKFrameWork::ECLogConfig>::clone(void)

{
  int in_r0;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;

  puVar1 = operator_new(0x28);
  iVar5 = *(int *)(in_r0 + 0x10);
  iVar2 = *(int *)(in_r0 + 0x14);
  puVar1[4] = puVar1 + 6;
  uVar4 = *(undefined4 *)(in_r0 + 4);
  *puVar1 = &PTR__Content_000a22fc;
  uVar6 = *(undefined4 *)(in_r0 + 8);
  uVar3 = *(undefined4 *)(in_r0 + 0xc);
  puVar1[1] = uVar4;
  puVar1[2] = uVar6;
  puVar1[3] = uVar3;
  FUN_0005de18(puVar1 + 4,iVar5,iVar2 + iVar5);
  return puVar1;
}
