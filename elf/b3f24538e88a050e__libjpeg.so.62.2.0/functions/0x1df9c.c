// 功能：实现 jinit_c_main_controller：处理相关业务逻辑；操作全局量 LAB_0001deb0_1，根据条件分支处理，包含循环遍历，使用常量 0x0001dffe。
// 名称：jinit_c_main_controller
// 地址：0x1df9c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_c_main_controller(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x40);
  iVar5 = param_1[0x2c];
  param_1[0x54] = puVar3;
  *puVar3 = &LAB_0001deb0_1;
  if (iVar5 == 0) {
    if (param_2 != 0) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 4;
                    /* WARNING: Could not recover jumptable at 0x0001dffe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(param_1);
      return;
    }
    iVar5 = param_1[0x11];
    if (0 < (int)param_1[0xf]) {
      puVar3 = puVar3 + 5;
      iVar7 = 0;
      do {
        piVar1 = (int *)(iVar5 + 0xc);
        piVar2 = (int *)(iVar5 + 0x1c);
        iVar7 = iVar7 + 1;
        iVar5 = iVar5 + 0x54;
        uVar4 = (**(code **)(param_1[1] + 8))(param_1,1,*piVar2 << 3,*piVar1 << 3);
        iVar6 = param_1[0xf];
        puVar3 = puVar3 + 1;
        *puVar3 = uVar4;
      } while (iVar7 < iVar6);
    }
  }
  return;
}
