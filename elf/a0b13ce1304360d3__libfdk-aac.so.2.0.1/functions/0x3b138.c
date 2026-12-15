// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_000a8de0、FUN_0003b0b4，操作全局量 LAB_0003b178、DAT_000b945c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0003b138
// 地址：0x3b138
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003b138(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_58;
  undefined1 auStack_54 [12];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;

  iVar2 = 0;
  local_58 = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  FUN_000a8b30(param_3,0xd0);
  iVar3 = 1;
  while (iVar3 != param_1) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 0xc) goto LAB_0003b178;
    iVar3 = *(int *)(&DAT_000b945c + iVar2 * 0x10);
  }
  *param_3 = param_1;
  iVar2 = iVar2 * 0x10;
  iVar3 = *(int *)(&UNK_000b9464 + iVar2);
  iVar1 = *(int *)(&UNK_000b9468 + iVar2);
  param_3[1] = *(int *)(&DAT_000b9460 + iVar2);
  param_3[2] = iVar3;
  param_3[3] = iVar1;
LAB_0003b178:
  FUN_000a8de0(auStack_54,0,0,param_2 == 0);
  if (param_1 == 0x21) {
    iVar2 = 0xc;
  }
  else {
    if (param_1 != 0x22) {
      iVar2 = param_1;
      if (0xe < param_1) {
        iVar2 = 0;
      }
      switch(param_1) {
      case 1:
        FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x7fffffff);
        return (undefined1 *)0x0;
      case 2:
        FUN_0003b0b4(param_3 + 4,1,&local_58,auStack_54,iVar2,&local_48,0x7fffffff);
        return (undefined1 *)0x0;
      case 3:
        FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x33333340);
        FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x4ccccd00);
        return (undefined1 *)0x0;
      case 4:
        FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x26666680);
        FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x33333340);
        FUN_0003b0b4(param_3 + 0x10,0,&local_58,auStack_54,iVar2,&local_48,0x26666680);
        return (undefined1 *)0x0;
      case 5:
        FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
        FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x2f5c2900);
        FUN_0003b0b4(param_3 + 0x10,1,&local_58,auStack_54,iVar2,&local_48,0x2f5c2900);
        return (undefined1 *)0x0;
      case 6:
        FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x1eb851e0);
        FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x2cccccc0);
        FUN_0003b0b4(param_3 + 0x10,1,&local_58,auStack_54,iVar2,&local_48,0x2cccccc0);
        FUN_0003b0b4(param_3 + 0x16,3,&local_58,auStack_54,iVar2,&local_48,0x7ae1478);
        return (undefined1 *)0x0;
      case 7:
      case 0xc:
      case 0xe:
        goto switchD_0003b240_caseD_7;
      default:
        return &DAT_000030e0;
      case 0xb:
        FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x199999a0);
        FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x23333340);
        FUN_0003b0b4(param_3 + 0x10,1,&local_58,auStack_54,iVar2,&local_48,0x23333340);
        FUN_0003b0b4(param_3 + 0x16,0,&local_58,auStack_54,iVar2,&local_48,0x199999a0);
        FUN_0003b0b4(param_3 + 0x1c,3,&local_58,auStack_54,iVar2,&local_48,0x6666668);
        return (undefined1 *)0x0;
      }
    }
    iVar2 = 7;
  }
  FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x170a3d80);
  FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
  FUN_0003b0b4(param_3 + 0x10,1,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
LAB_0003b1e8:
  FUN_0003b0b4(param_3 + 0x16,1,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
  FUN_0003b0b4(param_3 + 0x1c,3,&local_58,auStack_54,iVar2,&local_48,0x51eb850);
  return (undefined1 *)0x0;
switchD_0003b240_caseD_7:
  FUN_0003b0b4(param_3 + 4,0,&local_58,auStack_54,iVar2,&local_48,0x170a3d80);
  FUN_0003b0b4(param_3 + 10,1,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
  FUN_0003b0b4(param_3 + 0x10,1,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
  if (param_1 == 0xe) {
    FUN_0003b0b4(param_3 + 0x16,3,&local_58,auStack_54,iVar2,&local_48,0x51eb850);
    FUN_0003b0b4(param_3 + 0x1c,1,&local_58,auStack_54,iVar2,&local_48,0x2147ae00);
    return (undefined1 *)0x0;
  }
  goto LAB_0003b1e8;
}
