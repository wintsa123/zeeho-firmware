// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、memset、FUN_00075ba4、FUN_00075c3c、FUN_00075bf0，使用字符串 "WPS: Processing AP Settings"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00075ea8
// 地址：0x75ea8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00075ea8(int param_1,void *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_lr;

  FUN_000204c8(2,"WPS: Processing AP Settings");
  memset(param_2,0,0x80);
  iVar1 = FUN_00075ba4(param_2,*(undefined4 *)(param_1 + 200),*(undefined2 *)(param_1 + 0xea));
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  puVar4 = *(undefined1 **)(param_1 + 0x74);
  if (puVar4 == (undefined1 *)0x0) {
    pcVar2 = "WPS: Credential did not include Authentication Type";
  }
  else {
    *(ushort *)((int)param_2 + 0x24) = CONCAT11(*puVar4,puVar4[1]);
    FUN_000204c8(2,"WPS: Authentication Type: 0x%x");
    puVar4 = *(undefined1 **)(param_1 + 0x78);
    if (puVar4 != (undefined1 *)0x0) {
      *(ushort *)((int)param_2 + 0x26) = CONCAT11(*puVar4,puVar4[1]);
      FUN_000204c8(2,"WPS: Encryption Type: 0x%x");
      puVar4 = *(undefined1 **)(param_1 + 0x80);
      if (puVar4 != (undefined1 *)0x0) {
        FUN_000204c8(2,"WPS: Network Key Index: %d",*puVar4);
        *(undefined1 *)((int)param_2 + 0x28) = *puVar4;
      }
      iVar1 = FUN_00075c3c(param_2,*(undefined4 *)(param_1 + 0xcc),*(undefined2 *)(param_1 + 0xec));
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      iVar1 = FUN_00075bf0(param_2,*(undefined4 *)(param_1 + 0x84));
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if ((*(ushort *)((int)param_2 + 0x24) & 0x22) != 0) {
        uVar3 = *(int *)((int)param_2 + 0x6c) - 9;
        if ((uVar3 < 0x37) &&
           (*(char *)((int)param_2 + *(int *)((int)param_2 + 0x6c) + 0x28) == '\0')) {
          FUN_000204c8(2,"WPS: Workaround - remove NULL termination from ASCII passphrase",uVar3,0,
                       extraout_r3,unaff_r4,unaff_r5,unaff_lr);
          *(int *)((int)param_2 + 0x6c) = *(int *)((int)param_2 + 0x6c) + -1;
          if ((*(ushort *)((int)param_2 + 0x24) & 0x22) == 0) {
            return 0;
          }
        }
        if ((*(uint *)((int)param_2 + 0x6c) < 8) ||
           (iVar1 = FUN_0001fc9a((int)param_2 + 0x29), iVar1 != 0)) {
          FUN_000204c8(3,"WPS: Reject credential with invalid WPA/WPA2-Personal passphrase");
          FUN_000208e8(3,"WPS: Network Key",(int)param_2 + 0x29,*(undefined4 *)((int)param_2 + 0x6c)
                      );
          return 0xffffffff;
        }
      }
      return 0;
    }
    pcVar2 = "WPS: Credential did not include Encryption Type";
  }
  FUN_000204c8(2,pcVar2);
  return 0xffffffff;
}
