// 功能：把 cJSON 数值格式化输出到缓冲区：先以 %1.15g 校验往返精度，不足时用 %1.17g，处理 null 值并把小数点替换为本地化字符
// 名称：FUN_0031a8b8
// 地址：0x31a8b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0031a9bc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0031a8b8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 local_48;
  undefined4 uStack_44;
  char local_3c [4];
  undefined8 local_38;
  undefined6 uStack_30;
  undefined2 local_2a;
  undefined6 uStack_28;
  char local_21;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_14;
  uint local_10;
  uint local_c;

  local_14 = 0;
  local_20 = *(undefined4 *)(param_3 + 0x18);
  uStack_1c = *(undefined4 *)(param_3 + 0x1c);
  local_c = 0;
  local_10 = 0;
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_38 = 0;
  uStack_30 = 0;
  local_2a = 0;
  uStack_28 = 0;
  local_21 = FUN_0031a31c();
  local_48 = 0;
  uStack_44 = 0;
  if (param_4 == 0) {
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_3 + 0x10) == 0) {
      if ((double)CONCAT44(uStack_1c,local_20) - (double)CONCAT44(uStack_1c,local_20) ==
          (double)CONCAT44(uStack_1c,local_20) - (double)CONCAT44(uStack_1c,local_20)) {
        local_c = snprintf(local_3c,0x1a,"%1.15g",(double)CONCAT44(uStack_1c,local_20));
        iVar1 = __isoc99_sscanf(local_3c,&DAT_0057b974,&local_48);
        if ((iVar1 == 1) && (iVar1 = FUN_0031a834(local_48,param_2,local_20), iVar1 != 0)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        if (bVar2) {
          local_c = snprintf(local_3c,0x1a,"%1.17g",(double)CONCAT44(uStack_1c,local_20));
        }
      }
      else {
        local_c = snprintf(local_3c,0x1a,"null");
      }
    }
    else {
      local_c = snprintf(local_3c,0x1a,"%s",*(undefined4 *)(param_3 + 0x10));
    }
    if (((int)local_c < 0) || (0x19 < (int)local_c)) {
      uVar3 = 0;
    }
    else {
      local_14 = FUN_0031a6b8(param_4,local_c + 1);
      if (local_14 == 0) {
        uVar3 = 0;
      }
      else {
        for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
          if (local_21 == local_3c[local_10]) {
            *(undefined1 *)(local_10 + local_14) = 0x2e;
          }
          else {
            *(char *)(local_10 + local_14) = local_3c[local_10];
          }
        }
        *(undefined1 *)(local_10 + local_14) = 0;
        *(uint *)(param_4 + 8) = *(int *)(param_4 + 8) + local_c;
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}
