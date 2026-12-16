// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41530a3a、FUN_4152f1e0、FUN_4152e6d4、FUN_41531776、FUN_4152e6c0，操作全局量 LAB_415324c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4153246c
// 地址：0x4153246c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4153246c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  short sVar5;
  ushort *puVar6;

  puVar6 = *(ushort **)(param_2 + 0x10);
  uVar2 = *param_1;
  if (*puVar6 == 0x92) {
    puVar6 = puVar6 + 1;
    FUN_41530a3a(uVar2,6,6,0,0x102,0xfffffffc);
    sVar5 = 0x92;
  }
  else {
    sVar5 = 0x83;
  }
  if (*(int *)(param_2 + 0x18) < 0) {
    uVar3 = *(undefined4 *)(param_2 + 0xc);
    uVar1 = FUN_4152f1e0(uVar2);
    FUN_4152e6d4(uVar3,uVar1);
    if (sVar5 == 0x92) {
LAB_415324c2:
      FUN_41530a3a(uVar2,6,0x102,0xfffffffc,0x200,0);
      uVar2 = FUN_41531776(uVar2,1,6,0,0x200,0);
      FUN_4152e6c0(uVar2,*(undefined4 *)(param_2 + 0x20));
      FUN_41530a1a(*param_1,1);
      return;
    }
  }
  else {
    uVar1 = 0;
    if (sVar5 == 0x92) {
      if ((*puVar6 == 0x7e) || (*puVar6 == 0x80)) goto LAB_415324c2;
      FUN_41530a1a(*param_1,1);
      uVar1 = FUN_41531776(uVar2,0,6,0,0x200,0);
    }
    if ((*puVar6 & 0xfffd) == 0x7d) {
      FUN_41530a3a(uVar2,6,2,0,0x10b,*(undefined4 *)(param_2 + 0x1c));
      uVar3 = FUN_415316a8(uVar2,0x17);
      FUN_4152f22a(uVar2,param_1 + 0x38,uVar3);
      FUN_41530a3a(uVar2,6,0x10b,*(undefined4 *)(param_2 + 0x1c),0x102,*(int *)(param_2 + 0x18) << 2
                  );
    }
    uVar4 = *(undefined4 *)(param_2 + 0xc);
    uVar3 = FUN_4152f1e0(uVar2);
    FUN_4152e6d4(uVar4,uVar3);
    if (sVar5 == 0x92) {
      FUN_41530860(uVar2,0x19,2,0,2,0,0x200,4);
      FUN_41530a3a(uVar2,6,0x102,0xfffffffc,0x200,0);
      uVar3 = FUN_415316a8(uVar2,0x16);
      FUN_4152e6c0(uVar3,*(undefined4 *)(param_2 + 0x20));
      uVar2 = FUN_4152f1e0(uVar2);
      FUN_4152e6c0(uVar1,uVar2);
      return;
    }
  }
  return;
}
