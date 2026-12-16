// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201fee4、FUN_4201ffdc、FUN_4202d4e4、FUN_4201ff58、FUN_4202d844，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4201e620
// 地址：0x4201e620
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201e620(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_7d;
  undefined1 local_7c;
  undefined1 local_7b;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];

  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = FUN_4201fee4(param_1,0x72,0,0,auStack_68);
  if ((iVar1 != 0) &&
     (local_7d = param_2, iVar1 = FUN_4201ffdc(auStack_68,0x79,&local_7d), iVar1 != 0)) {
    local_7b = 0;
    local_7c = (undefined1)param_3;
    FUN_4202d4e4(auStack_78,&local_7c,1);
    iVar1 = FUN_4201fee4(auStack_68,0x76,auStack_78,0,auStack_48);
    if ((iVar1 != 0) &&
       (((iVar1 = FUN_4201ffdc(auStack_48,param_3,param_4), iVar1 != 0 &&
         (iVar1 = FUN_4201ff58(auStack_68,auStack_48), iVar1 != 0)) &&
        (iVar1 = FUN_4201ff58(param_1,auStack_68), iVar1 != 0)))) {
      return 1;
    }
  }
  FUN_4202d844(*(int *)(param_1 + 0xc),uVar2,*(int *)(*(int *)(param_1 + 0xc) + 4) - iVar3);
  return 0;
}
