// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 curl_url_get、FUN_00020dc4、FUN_000569fc、FUN_000204bc、FUN_0002d23c，使用字符串 "No URL set"，并访问全局量 LAB_0004a892，根据条件分支处理。
// 名称：FUN_0004a6e8
// 地址：0x4a6e8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0004a6e8(int param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;

  if (*(int *)(param_1 + 0xaf4) == 0) {
    if (*(int *)(param_1 + 0x65c) == 0) goto LAB_0004a892;
    if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1f) < 0) goto LAB_0004a850;
LAB_0004a874:
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0x510));
    iVar3 = curl_url_get(*(undefined4 *)(param_1 + 0x65c),0,param_1 + 0x510);
    if (iVar3 != 0) {
LAB_0004a892:
      FUN_00020dc4(param_1,"No URL set");
      return 3;
    }
  }
  else if ((int)((uint)*(byte *)(param_1 + 0xb9a) << 0x1f) < 0) {
LAB_0004a850:
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 0xaf4) = 0;
    *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) & 0xfe;
    if (*(int *)(param_1 + 0x65c) != 0) goto LAB_0004a874;
  }
  if ((*(int *)(param_1 + 0x140) != 0) &&
     (*(int *)(param_1 + 0x1fc) != 0 || *(int *)(param_1 + 0x1f8) != 0)) {
    FUN_00020dc4(param_1,"cannot mix POSTFIELDS with RESUME_FROM");
    return 0x2b;
  }
  *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(param_1 + 0x510);
  *(undefined1 *)(param_1 + 0xb96) = *(undefined1 *)(param_1 + 0x389);
  *(byte *)(param_1 + 0xb99) =
       (byte)(((*(byte *)(param_1 + 0x674) & 3) >> 1) << 6) |
       (byte)(((*(byte *)(param_1 + 0x674) & 0xf) >> 3) << 7) | *(byte *)(param_1 + 0xb99) & 0x3f;
  iVar3 = FUN_000569fc(param_1,*(undefined4 *)(param_1 + 0x464));
  if (iVar3 != 0) {
    return iVar3;
  }
  *(undefined4 *)(param_1 + 0x894) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x84c) = 0;
  *(undefined4 *)(param_1 + 0x848) = 0;
  *(undefined1 *)(param_1 + 0xb95) = 0;
  *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) & 0xd5;
  *(undefined1 *)(param_1 + 0xb94) = *(undefined1 *)(param_1 + 0x38a);
  *(undefined4 *)(param_1 + 0x8a4) = *(undefined4 *)(param_1 + 0x138);
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xbd8));
  cVar1 = *(char *)(param_1 + 0xb96);
  *(undefined4 *)(param_1 + 0xbd8) = 0;
  if (cVar1 == '\x04') {
    *(undefined4 *)(param_1 + 0xac0) = *(undefined4 *)(param_1 + 0x1d8);
    *(undefined4 *)(param_1 + 0xac4) = *(undefined4 *)(param_1 + 0x1dc);
LAB_0004a7e2:
    FUN_000204bc(param_1);
    if (*(int *)(param_1 + 0xafc) != 0) goto LAB_0004a7f2;
LAB_0004a8bc:
    FUN_0002d23c(param_1);
  }
  else {
    if (cVar1 != '\0' && cVar1 != '\x05') {
      *(uint *)(param_1 + 0xac0) = *(uint *)(param_1 + 0x148);
      *(uint *)(param_1 + 0xac4) = *(uint *)(param_1 + 0x14c);
      if (*(char **)(param_1 + 0x140) != (char *)0x0 &&
          (*(uint *)(param_1 + 0x148) & *(uint *)(param_1 + 0x14c)) == 0xffffffff) {
        sVar4 = strlen(*(char **)(param_1 + 0x140));
        *(undefined4 *)(param_1 + 0xac4) = 0;
        *(size_t *)(param_1 + 0xac0) = sVar4;
      }
      goto LAB_0004a7e2;
    }
    *(undefined8 *)(param_1 + 0xac0) = 0;
    FUN_000204bc(param_1);
    if (*(int *)(param_1 + 0xafc) == 0) goto LAB_0004a8bc;
LAB_0004a7f2:
    iVar3 = FUN_0002c21c();
    FUN_0002d23c(param_1);
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0x53c) != 0) {
        (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb60));
        *(undefined4 *)(param_1 + 0xb60) = 0;
        iVar5 = curl_maprintf("User-Agent: %s\r\n",*(undefined4 *)(param_1 + 0x53c));
        *(int *)(param_1 + 0xb60) = iVar5;
        if (iVar5 == 0) {
          return 0x1b;
        }
      }
      goto LAB_0004a82c;
    }
  }
  *(byte *)(param_1 + 0xb98) = *(byte *)(param_1 + 0xb98) | 0x10;
  FUN_0002a908(param_1);
  FUN_0003e330(param_1);
  FUN_0003e5c0(param_1);
  uVar6 = *(byte *)(param_1 + 0xb98) & 0xffffffbf | ((*(byte *)(param_1 + 0x675) & 3) >> 1) << 6;
  *(uint *)(param_1 + 0x898) = *(uint *)(param_1 + 0x898) & *(uint *)(param_1 + 0x894);
  *(char *)(param_1 + 0xb98) = (char)uVar6;
  *(uint *)(param_1 + 0x8a8) = *(uint *)(param_1 + 0x8a8) & *(uint *)(param_1 + 0x8a4);
  if ((int)(uVar6 << 0x19) < 0) {
    puVar7 = *(undefined4 **)(param_1 + 0xba0);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)(*DAT_00075880)(1,0x24);
      *(undefined4 **)(param_1 + 0xba0) = puVar7;
      if (puVar7 == (undefined4 *)0x0) {
        return 0x1b;
      }
    }
    if (2 < *(byte *)(puVar7 + 8) - 1) {
      if (puVar7[6] != 0) {
        (*(code *)puVar7[7])();
      }
      (*DAT_00075874)(puVar7[1]);
      pcVar2 = DAT_00075874;
      puVar7[1] = 0;
      (*pcVar2)(*puVar7);
      *puVar7 = 0;
      iVar3 = FUN_00029df8(puVar7);
      if (iVar3 != 0) {
        return 0x1b;
      }
    }
  }
  iVar3 = FUN_0002d234(param_1,*(undefined4 *)(param_1 + 0x684));
  if (*(int *)(param_1 + 0x53c) != 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb60));
    *(undefined4 *)(param_1 + 0xb60) = 0;
    iVar5 = curl_maprintf("User-Agent: %s\r\n",*(undefined4 *)(param_1 + 0x53c));
    *(int *)(param_1 + 0xb60) = iVar5;
    if (iVar5 == 0) {
      return 0x1b;
    }
  }
  if ((((iVar3 == 0) &&
       (iVar3 = FUN_00040554(param_1 + 0xb84,*(undefined4 *)(param_1 + 0x554)), iVar3 == 0)) &&
      (iVar3 = FUN_00040554(param_1 + 0xb88,*(undefined4 *)(param_1 + 0x558)), iVar3 == 0)) &&
     (iVar3 = FUN_00040554(param_1 + 0xb8c,*(undefined4 *)(param_1 + 0x560)), iVar3 == 0)) {
    iVar3 = FUN_00040554(param_1 + 0xb90,*(undefined4 *)(param_1 + 0x564));
  }
LAB_0004a82c:
  *(undefined8 *)(param_1 + 0xa0) = 0;
  FUN_0002bab0(param_1);
  return iVar3;
}
