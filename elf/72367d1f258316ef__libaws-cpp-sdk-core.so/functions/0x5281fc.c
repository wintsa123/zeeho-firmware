// 功能：s2n 密码套件表初始化；入参 无显式参数，主要调用 OPENSSL_init_crypto、FUN_004b7928、FUN_005174b4、FUN_004f3c00，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005281fc
// 地址：0x5281fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005281fc(void)

{
  char cVar1;
  int iVar2;
  byte *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  byte *local_24;
  byte *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = 0x25;
  local_14 = 0;
  do {
    if (local_1c <= local_14) {
      if (DAT_00686c90 != '\0') {
        OPENSSL_init_crypto(0xe,0,0);
      }
      DAT_006928e1 = 1;
      return 0;
    }
    local_20 = (&PTR_DAT_0068744c)[local_14];
    *local_20 = *local_20 & 0xfe;
    local_20[0x14] = 0;
    local_20[0x15] = 0;
    local_20[0x16] = 0;
    local_20[0x17] = 0;
    for (local_18 = 0; local_18 < (int)(uint)local_20[0x20]; local_18 = local_18 + 1) {
      iVar2 = (**(code **)(**(int **)(local_20 + (local_18 + 6) * 4) + 0x1c))();
      if (iVar2 != 0) {
        *local_20 = *local_20 | 1;
        *(undefined4 *)(local_20 + 0x14) = *(undefined4 *)(local_20 + (local_18 + 6) * 4);
        break;
      }
    }
    iVar2 = FUN_004b7928(*(undefined4 *)(local_20 + 0xc),&DAT_00660b98);
    if ((iVar2 != 0) && (cVar1 = FUN_005174b4(), cVar1 != '\x01')) {
      *local_20 = *local_20 & 0xfe;
      local_20[0x14] = 0;
      local_20[0x15] = 0;
      local_20[0x16] = 0;
      local_20[0x17] = 0;
    }
    if ((*(int *)(local_20 + 0x24) == 0) ||
       (iVar2 = (**(code **)(**(int **)(local_20 + 0x24) + 0x1c))(), iVar2 == 0)) {
      *(byte **)(local_20 + 0x28) = local_20;
    }
    else {
      uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_34 = 0;
      iVar2 = FUN_004f3c00(&local_34,local_20,0x34);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_44 = (byte *)0x0;
      iVar2 = FUN_004f818c(&local_34,&local_44);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      local_24 = local_44;
      *local_44 = *local_44 | 1;
      *(undefined4 *)(local_44 + 0x14) = *(undefined4 *)(local_20 + 0x24);
      *(byte **)(local_20 + 0x28) = local_44;
    }
    local_14 = local_14 + 1;
  } while( true );
}
