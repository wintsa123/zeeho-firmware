// 功能：实现 jinit_d_coef_controller：处理相关业务逻辑；调用 VectorAdd、jround_up，操作全局量 LAB_000245d8_1、LAB_0002460c_1，根据条件分支处理，包含循环遍历。
// 名称：jinit_d_coef_controller
// 地址：0x2512c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_d_coef_controller(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];

  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x78);
  iVar6 = 0;
  *(undefined4 **)(param_1 + 0x1ac) = puVar2;
  *puVar2 = &LAB_000245d8_1;
  puVar2[2] = 0x2493d;
  puVar2[0x1d] = 0;
  if (param_2 == 0) {
    iVar6 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
    auVar11._8_8_ = 0x18000000100;
    auVar11._0_8_ = 0x8000000000;
    auVar10._8_8_ = CONCAT44(iVar6,iVar6);
    auVar10._0_8_ = CONCAT44(iVar6,iVar6);
    auVar11 = VectorAdd(auVar10,auVar11,4);
    auVar1._8_8_ = 0x38000000300;
    auVar1._0_8_ = 0x28000000200;
    auVar10 = VectorAdd(auVar10,auVar1,4);
    *(longlong *)(puVar2 + 8) = auVar11._0_8_;
    *(longlong *)(puVar2 + 10) = auVar11._8_8_;
    *(longlong *)(puVar2 + 0xc) = auVar10._0_8_;
    *(longlong *)(puVar2 + 0xe) = auVar10._8_8_;
    puVar2[4] = 0;
    puVar2[0x10] = iVar6 + 0x400;
    puVar2[0x11] = iVar6 + 0x480;
    puVar2[1] = &LAB_0002460c_1;
    puVar2[3] = 0x24a59;
  }
  else {
    if (0 < *(int *)(param_1 + 0x24)) {
      puVar8 = puVar2 + 0x12;
      iVar5 = *(int *)(param_1 + 0xd8);
      do {
        iVar6 = iVar6 + 1;
        iVar7 = *(int *)(iVar5 + 0xc);
        if (*(int *)(param_1 + 0xdc) != 0) {
          iVar7 = iVar7 * 3;
        }
        pcVar9 = *(code **)(*(int *)(param_1 + 4) + 0x14);
        uVar3 = jround_up(*(undefined4 *)(iVar5 + 0x1c),*(undefined4 *)(iVar5 + 8));
        uVar4 = jround_up(*(undefined4 *)(iVar5 + 0x20),*(undefined4 *)(iVar5 + 0xc));
        uVar3 = (*pcVar9)(param_1,1,1,uVar3,uVar4,iVar7);
        iVar7 = *(int *)(param_1 + 0x24);
        puVar8 = puVar8 + 1;
        *puVar8 = uVar3;
        iVar5 = iVar5 + 0x54;
      } while (iVar6 < iVar7);
    }
    puVar2[4] = puVar2 + 0x13;
    puVar2[1] = &LAB_00024610_1;
    puVar2[3] = 0x247d9;
  }
  uVar3 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x80);
  puVar2[0x12] = uVar3;
  return;
}
