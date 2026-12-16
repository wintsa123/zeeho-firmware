// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415316a8、FUN_4152f22a、FUN_41531776、FUN_41530860、FUN_415337c2，操作全局量 LAB_41534dd2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41534da4
// 地址：0x41534da4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41534da4(undefined4 *param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *param_1;
  if (param_2 == 1) {
    uVar1 = FUN_415316a8(uVar2,0x17);
    FUN_4152f22a(uVar2,param_1 + 0x3a,uVar1);
  }
  else {
    if (param_2 != 2) {
      uVar1 = FUN_41531776(uVar2,param_4 ^ 1,1,0,0x200,param_1[0x1b]);
      goto LAB_41534dd2;
    }
    FUN_41530860(uVar2,0x21b,0,0,1,0,0x200,0xd);
    FUN_415337c2(uVar2,6,3,0,0);
    FUN_41530860(uVar2,0x21b,0,0,1,0,0x200,10);
    FUN_415337c2(uVar2,0x21f,3,3,0);
  }
  uVar1 = FUN_415316a8(uVar2,param_4);
LAB_41534dd2:
  FUN_4152f22a(uVar2,param_3,uVar1);
  return;
}
