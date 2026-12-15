// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000201bc，使用字符串 "version"，并访问全局量 LAB_00020588，根据条件分支处理。
// 名称：FUN_00020420
// 地址：0x20420
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00020420(code *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6,int *param_7
            ,int *param_8,int *param_9,undefined4 *param_10,undefined4 *param_11)

{
  int iVar1;
  undefined4 uVar2;
  int local_44;
  byte local_40;
  undefined1 auStack_3f [3];
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  byte *local_2c [2];

  param_5 = param_5 + *(int *)(param_3 + 0x44) * -2;
  local_44 = *(int *)(param_3 + 0x44) * 5 + param_4;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  iVar1 = FUN_000201bc(param_3,local_44,param_5,&local_38,&local_34,&local_3c,&local_44);
  if ((iVar1 == 0) || (local_38 == 0)) {
LAB_00020588:
    uVar2 = 0;
    *param_6 = local_44;
  }
  else {
    iVar1 = (**(code **)(param_3 + 0x1c))(param_3,local_38,local_34,"version");
    if (iVar1 == 0) {
      if (param_2 == 0) {
        *param_6 = local_38;
        return 0;
      }
LAB_00020494:
      iVar1 = (**(code **)(param_3 + 0x1c))(param_3,local_38,local_34,"encoding");
      if (iVar1 != 0) {
        local_30 = local_3c;
        local_2c[0] = &local_40;
        (**(code **)(param_3 + 0x3c))(param_3,&local_30,param_5,local_2c,auStack_3f);
        if ((local_2c[0] == &local_40) || (0x19 < (local_40 & 0xffffffdf) - 0x41)) {
          *param_6 = local_3c;
          return 0;
        }
        if (param_9 != (int *)0x0) {
          *param_9 = local_3c;
        }
        if (param_10 != (undefined4 *)0x0) {
          uVar2 = (*param_1)(param_3,local_3c,local_44 - *(int *)(param_3 + 0x44));
          *param_10 = uVar2;
        }
        iVar1 = FUN_000201bc(param_3,local_44,param_5,&local_38,&local_34,&local_3c,&local_44);
        if (iVar1 == 0) {
          *param_6 = local_44;
          return 0;
        }
        if (local_38 == 0) goto LAB_00020630;
      }
      iVar1 = (**(code **)(param_3 + 0x1c))(param_3,local_38,local_34,"standalone");
      if (param_2 != 0 || iVar1 == 0) {
        *param_6 = local_38;
        return 0;
      }
      iVar1 = (**(code **)(param_3 + 0x1c))
                        (param_3,local_3c,local_44 - *(int *)(param_3 + 0x44),&DAT_00024b58);
      if (iVar1 == 0) {
        iVar1 = (**(code **)(param_3 + 0x1c))
                          (param_3,local_3c,local_44 - *(int *)(param_3 + 0x44),&DAT_00024b5c);
        if (iVar1 == 0) {
          *param_6 = local_3c;
          return 0;
        }
        if (param_11 != (undefined4 *)0x0) {
          *param_11 = 0;
        }
      }
      else if (param_11 != (undefined4 *)0x0) {
        *param_11 = 1;
      }
      while (((local_30 = local_44, local_2c[0] = &local_40,
              (**(code **)(param_3 + 0x3c))(param_3,&local_30,param_5,local_2c,auStack_3f),
              local_2c[0] != &local_40 && ((byte)(local_40 - 9) < 0x18)) &&
             ((1 << (uint)(byte)(local_40 - 9) & 0x800013U) != 0))) {
        local_44 = *(int *)(param_3 + 0x44) + local_44;
      }
      if (local_44 != param_5) {
        *param_6 = local_44;
        return 0;
      }
    }
    else {
      if (param_7 != (int *)0x0) {
        *param_7 = local_3c;
      }
      if (param_8 != (int *)0x0) {
        *param_8 = local_44;
      }
      iVar1 = FUN_000201bc(param_3,local_44,param_5,&local_38,&local_34,&local_3c,&local_44);
      if (iVar1 == 0) goto LAB_00020588;
      if (local_38 != 0) goto LAB_00020494;
      if (param_2 != 0) goto LAB_00020588;
    }
LAB_00020630:
    uVar2 = 1;
  }
  return uVar2;
}
