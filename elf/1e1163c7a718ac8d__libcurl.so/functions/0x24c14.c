// 功能：实现 curl_easy_escape：处理相关业务逻辑；调用 FUN_00023ba0、strlen、builtin_strncpy、thunk_FUN_00023ad8、FUN_00023c6c，使用字符串 "0123456789ABCDEF"，并访问全局量 DAT_0007587c，根据条件分支处理。
// 名称：curl_easy_escape
// 地址：0x24c14
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_easy_escape(undefined4 param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar5;
  byte *pbVar4;
  byte local_51;
  undefined2 local_50;
  char local_4e;
  undefined1 auStack_4c [16];
  char local_3c [24];

  if ((int)param_3 < 0) {
    return 0;
  }
  FUN_00023ba0(auStack_4c,24000000);
  if ((param_3 == 0) && (param_3 = strlen((char *)param_2), param_3 == 0)) {
    uVar2 = (*DAT_0007587c)(&DAT_00061b48);
    return uVar2;
  }
  pbVar5 = param_2;
  do {
    pbVar4 = pbVar5 + 1;
    local_51 = *pbVar5;
    uVar3 = (uint)local_51;
    if (uVar3 == 0x5f) goto LAB_00024cc6;
    if (uVar3 < 0x60) {
      if (uVar3 < 0x3a) {
        if ((0x2f < uVar3) || (uVar3 - 0x2d < 2)) goto LAB_00024cc6;
      }
      else if (uVar3 - 0x41 < 0x1a) goto LAB_00024cc6;
LAB_00024c62:
      builtin_strncpy(local_3c,"0123456789ABCDEF",0x11);
      local_4e = local_3c[uVar3 & 0xf];
      local_50 = CONCAT11(local_3c[local_51 >> 4],0x25);
      iVar1 = thunk_FUN_00023ad8(auStack_4c,&local_50,3);
    }
    else {
      if (0x7a < uVar3) {
        if (uVar3 == 0x7e) goto LAB_00024cc6;
        goto LAB_00024c62;
      }
      if (uVar3 == 0x60) goto LAB_00024c62;
LAB_00024cc6:
      iVar1 = thunk_FUN_00023ad8(auStack_4c,&local_51,1);
    }
    if (iVar1 != 0) {
      return 0;
    }
    pbVar5 = pbVar4;
    if (param_2 + (param_3 - (int)pbVar4) == (byte *)0x0) {
      uVar2 = FUN_00023c6c(auStack_4c);
      return uVar2;
    }
  } while( true );
}
