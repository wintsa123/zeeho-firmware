// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Done_Size、FTC_Manager_LookupFace、FT_New_Size、FT_Activate_Size、FT_Set_Char_Size，操作全局量 LAB_0004b6a6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004b6fc
// 地址：0x4b6fc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0004b6fc(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined1 auStack_1c [4];

  FT_Done_Size(*(undefined4 *)(param_1 + 8));
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  uVar3 = param_2[5];
  *(undefined4 *)(param_1 + 0x1c) = param_2[4];
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  iVar1 = FTC_Manager_LookupFace(param_3,*param_2,auStack_1c + 4);
  if (iVar1 != 0) {
LAB_0004b6a6:
    *(undefined4 *)(param_1 + 8) = 0;
    return iVar1;
  }
  iVar2 = FT_New_Size(unaff_r4,auStack_1c + 8);
  if (iVar2 == 0) {
    FT_Activate_Size(0);
    if (param_2[3] == 0) {
      iVar1 = FT_Set_Char_Size(unaff_r4,param_2[1],param_2[2],param_2[4],param_2[5]);
    }
    else {
      iVar1 = FT_Set_Pixel_Sizes(unaff_r4,param_2[1],param_2[2]);
    }
    iVar2 = 0;
    if (iVar1 != 0) {
      FT_Done_Size(0);
      goto LAB_0004b6a6;
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return iVar2;
}
