// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcmp、FUN_000252fa、FUN_000204c8、free、FUN_00044290，使用字符串 "WPA: reusing previous PMKSA entry"，并访问全局量 LAB_00044432，根据条件分支处理。
// 名称：FUN_0004434c
// 地址：0x4434c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004434c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;

  puVar4 = (undefined4 *)*param_1;
  puVar6 = (undefined4 *)0x0;
  while (puVar5 = puVar4, puVar5 != (undefined4 *)0x0) {
    iVar1 = memcmp(param_2 + 0x18,puVar5 + 0x18,6);
    if (iVar1 == 0) {
      if (((puVar5[0x15] == param_2[0x15]) &&
          (iVar1 = FUN_000252fa(puVar5 + 5,param_2 + 5), iVar1 == 0)) &&
         (iVar1 = FUN_000252fa(puVar5 + 1,param_2 + 1,0x10), iVar1 == 0)) {
        FUN_000204c8(2,"WPA: reusing previous PMKSA entry");
        free(param_2);
        return puVar5;
      }
      if (puVar6 == (undefined4 *)0x0) {
        *param_1 = *puVar5;
      }
      else {
        *puVar6 = *puVar5;
      }
      FUN_000204c8(2,
                   "RSN: Replace PMKSA entry for the current AP and any PMKSA cache entry that was based on the old PMK"
                  );
      if (puVar5[0x1d] == 0) {
        FUN_00044290(param_1,param_2[0x1c],puVar5 + 5,puVar5[0x15],0);
      }
      FUN_00044080(param_1,puVar5,1);
      break;
    }
    puVar6 = puVar5;
    puVar4 = (undefined4 *)*puVar5;
  }
  if ((0x1f < (int)param_1[1]) && (puVar4 = (undefined4 *)*param_1, puVar4 != (undefined4 *)0x0)) {
    puVar6 = (undefined4 *)*puVar4;
    if (*(undefined4 **)(param_1[2] + 0x3c0) == puVar4) {
      if (puVar6 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *puVar6;
      }
      *puVar4 = uVar2;
      puVar4 = puVar6;
      if (puVar6 == (undefined4 *)0x0) goto LAB_00044432;
    }
    else {
      *param_1 = puVar6;
    }
    FUN_000204c8(2,
                 "RSN: removed the oldest idle PMKSA cache entry (for %02x:%02x:%02x:%02x:%02x:%02x) to make room for new one"
                 ,*(undefined1 *)(puVar4 + 0x18),*(undefined1 *)((int)puVar4 + 0x61),
                 *(undefined1 *)((int)puVar4 + 0x62),*(undefined1 *)((int)puVar4 + 99),
                 *(undefined1 *)(puVar4 + 0x19),*(undefined1 *)((int)puVar4 + 0x65));
    FUN_00044080(param_1,puVar4,0);
  }
LAB_00044432:
  puVar4 = (undefined4 *)0x0;
  for (puVar6 = (undefined4 *)*param_1;
      (puVar6 != (undefined4 *)0x0 && ((int)puVar6[0x16] <= (int)param_2[0x16]));
      puVar6 = (undefined4 *)*puVar6) {
    puVar4 = puVar6;
  }
  if (puVar4 == (undefined4 *)0x0) {
    *param_2 = (undefined4 *)*param_1;
    *param_1 = param_2;
    FUN_0004411e(param_1);
  }
  else {
    *param_2 = *puVar4;
    *puVar4 = param_2;
  }
  param_1[1] = param_1[1] + 1;
  FUN_000204c8(2,
               "RSN: Added PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x network_ctx=%p akmp=0x%x"
               ,*(undefined1 *)(param_2 + 0x18),*(undefined1 *)((int)param_2 + 0x61),
               *(undefined1 *)((int)param_2 + 0x62),*(undefined1 *)((int)param_2 + 99),
               *(undefined1 *)(param_2 + 0x19),*(undefined1 *)((int)param_2 + 0x65),param_2[0x1c],
               param_2[0x17]);
  iVar1 = param_1[2];
  uVar3 = *(byte *)(param_2 + 0x1a) & 1;
  if ((*(byte *)(param_2 + 0x1a) & 1) != 0) {
    uVar3 = (int)param_2 + 0x66;
  }
  (*(code *)(*(undefined4 **)(iVar1 + 0x3e4))[0xd])
            (**(undefined4 **)(iVar1 + 0x3e4),param_2[0x1c],param_2 + 0x18,param_2 + 1,uVar3,
             param_2 + 5,param_2[0x15],*(undefined4 *)(iVar1 + 0x464),*(undefined1 *)(iVar1 + 0x468)
             ,param_2[0x17]);
  return param_2;
}
