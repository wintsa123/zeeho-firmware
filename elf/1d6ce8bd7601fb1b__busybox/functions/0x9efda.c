// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed0e、FUN_0008e1d4、FUN_0009eeb0、FUN_0009c2f6、FUN_0008a2ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009efda
// 地址：0x9efda
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009efda(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_100 [32];
  int local_e0;
  int iStack_dc;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_18;
  int iStack_14;

  iVar1 = FUN_0009ed0e();
  if (iVar1 != 0) {
    FUN_0008e1d4(auStack_100,param_1);
    iVar1 = FUN_0009eeb0(auStack_100,param_2,param_3);
    if (-1 < iVar1) {
      if (iVar1 == param_3) {
        return 0x22;
      }
      *(undefined1 *)(param_2 + iVar1) = 0;
      iVar1 = FUN_0009c2f6(param_2,&local_e0);
      if ((iVar1 == 0) && (iVar1 = FUN_0008a2ac(param_1,&local_78), iVar1 == 0)) {
        if (iStack_dc != iStack_74 || local_e0 != local_78) {
          return 0x13;
        }
        if (iStack_7c == iStack_14 && local_80 == local_18) {
          return 0;
        }
        return 0x13;
      }
    }
  }
  puVar2 = (undefined4 *)FUN_000986b4();
  return *puVar2;
}
