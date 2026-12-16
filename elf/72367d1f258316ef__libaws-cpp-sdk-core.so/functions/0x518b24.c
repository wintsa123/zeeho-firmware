// 功能：Base64 编码：从输入 stuffer 按 3 字节分组，用编码表写出 4 个字符并在末尾补 "="，处理剩余 1/2 字节；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00518b24
// 地址：0x518b24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00518c6e) */
/* WARNING: Removing unreachable block (ram,0x00518cbc) */
/* WARNING: Removing unreachable block (ram,0x00518c9e) */
/* WARNING: Removing unreachable block (ram,0x00518cce) */
/* WARNING: Removing unreachable block (ram,0x00518ba4) */
/* WARNING: Removing unreachable block (ram,0x00518bf2) */
/* WARNING: Removing unreachable block (ram,0x00518bd4) */
/* WARNING: Removing unreachable block (ram,0x00518c04) */

undefined4 FUN_00518b24(undefined4 param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  byte *local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined1 local_32;
  undefined1 *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  byte local_19;
  undefined4 local_18;
  undefined4 local_14;

  uVar2 = FUN_00481620(param_1);
  iVar3 = FUN_004fbab4(uVar2);
  if (iVar3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    uVar2 = FUN_00481620(param_2);
    iVar3 = FUN_004fbab4(uVar2);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 == '\x01') {
      local_14 = 4;
      local_20 = 0;
      uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_30 = (undefined1 *)0x0;
      iVar3 = FUN_004f3c00(&local_30,&local_20,4);
      if (-1 < iVar3) {
        local_18 = 3;
        local_34 = 0;
        local_32 = 0;
        uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_44 = (byte *)0x0;
        iVar3 = FUN_004f3c00(&local_44,&local_34,3);
        while (-1 < iVar3) {
          if ((uint)(*(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10)) < 3) {
            if (*(int *)(param_2 + 0x14) != *(int *)(param_2 + 0x10)) {
              uStack_40 = 1;
              iVar3 = FUN_00482e40(param_2,&local_44);
              if (iVar3 < 0) {
                return 0xffffffff;
              }
              local_19 = *local_44;
              *local_30 = (&DAT_00619804)[local_19 >> 2];
              local_30[3] = 0x3d;
              if (*(int *)(param_2 + 0x14) == *(int *)(param_2 + 0x10)) {
                local_30[1] = (&DAT_00619804)[(local_19 & 3) * 0x10];
                local_30[2] = 0x3d;
              }
              else {
                iVar3 = FUN_00482e40(param_2,&local_44);
                if (iVar3 < 0) {
                  return 0xffffffff;
                }
                local_30[1] = (&DAT_00619804)[(local_19 & 3) << 4 | (uint)(*local_44 >> 4)];
                local_30[2] = (&DAT_00619804)[(*local_44 & 0xf) * 4];
              }
              iVar3 = FUN_004837d6(param_1,&local_30);
              if (iVar3 < 0) {
                return 0xffffffff;
              }
            }
            return 0;
          }
          iVar3 = FUN_00482e40(param_2,&local_44);
          if (iVar3 < 0) {
            return 0xffffffff;
          }
          *local_30 = (&DAT_00619804)[*local_44 >> 2];
          local_30[1] = (&DAT_00619804)[(*local_44 & 3) << 4 | (uint)(local_44[1] >> 4)];
          local_30[2] = (&DAT_00619804)[(local_44[1] & 0xf) << 2 | (uint)(local_44[2] >> 6)];
          local_30[3] = (&DAT_00619804)[local_44[2] & 0x3f];
          iVar3 = FUN_004837d6(param_1,&local_30);
        }
      }
    }
  }
  return 0xffffffff;
}
