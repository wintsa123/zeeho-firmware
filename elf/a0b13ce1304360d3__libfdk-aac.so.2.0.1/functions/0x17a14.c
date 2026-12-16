// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006863c、FUN_000685c8、FUN_00083be8，操作全局量 LAB_00017a8a、LAB_00017b24，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017a14
// 地址：0x17a14
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00017a14(int param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 auStack_898 [2184];

  uVar5 = *(uint *)(param_1 + 0x49c);
  uVar4 = *(uint *)(param_1 + 0xe08);
  puVar7 = auStack_898;
  puVar6 = auStack_898;
  *(uint *)(param_1 + 0xe04) = uVar4;
  if (uVar5 == 0x2a) {
    *(undefined4 *)(param_1 + 0xe04) = 0;
    uVar4 = 0;
    if (*(char *)(param_1 + 0xe19) == '\0') goto LAB_00017a8a;
LAB_00017b24:
    uVar4 = 0;
LAB_00017b26:
    bVar3 = uVar4 == 1;
LAB_00017a4c:
    iVar2 = FUN_0006863c(*(undefined4 *)(param_1 + 0xe14),3,bVar3);
    if (iVar2 == -0x3e5) {
      do {
        *(undefined4 *)(puVar6 + 0xc) = 0;
        puVar6 = puVar6 + 0x38;
      } while (auStack_898 + 0x888 != puVar6);
      FUN_000685c8();
      do {
        if (*(int *)(puVar7 + 0xc) == 9) {
          uVar4 = *(uint *)(param_1 + 0xe04);
          if (((*(int *)(puVar7 + 0x14) << 0x1a < 0) && (uVar4 == 1)) ||
             ((*(int *)(puVar7 + 0x14) << 0x1b < 0 && (uVar4 == 0)))) goto LAB_00017a94;
          goto LAB_00017a66;
        }
        puVar7 = puVar7 + 0x38;
      } while (auStack_898 + 0x888 != puVar7);
      uVar4 = *(uint *)(param_1 + 0xe04);
    }
    else {
      uVar4 = *(uint *)(param_1 + 0xe04);
      if (iVar2 == 0) goto LAB_00017a8a;
    }
LAB_00017a66:
    if (*(int *)(param_1 + 0xe08) == -1) {
      uVar4 = (uint)(uVar4 != 1);
      *(uint *)(param_1 + 0xe04) = uVar4;
    }
    else {
      *(undefined1 *)(param_1 + 0xe19) = 0;
      uVar4 = (uint)(uVar4 == 1);
    }
  }
  else {
    if (uVar4 == 0xffffffff) {
      uVar1 = uVar5 - 0x17 & 0xffffffef;
      if ((uVar1 == 0) && (*(int *)(param_1 + 0x30) << 0xd < 0)) {
        *(undefined4 *)(param_1 + 0xe04) = 0;
        uVar4 = 0;
        if (*(char *)(param_1 + 0xe19) != '\0') {
LAB_00017a4a:
          bVar3 = false;
          goto LAB_00017a4c;
        }
      }
      else {
        if (*(int *)(param_1 + 0x4ac) == 1) {
          if (uVar5 < 0x1e) {
            uVar4 = 0x20400024U >> (uVar5 & 0xff) & 1;
          }
          else {
            uVar4 = 0;
          }
          if (uVar5 == 0x8f) {
            uVar4 = 1;
          }
          if ((uVar4 != 0) && ((*(uint *)(param_1 + 0x30) & 0x40000) == 0)) {
            *(undefined4 *)(param_1 + 0xe04) = 0;
            uVar4 = 0;
            if (*(char *)(param_1 + 0xe19) != '\0') {
              if ((uVar5 - 0x17 & 0xffffffef) != 0) goto LAB_00017b24;
              goto LAB_00017a4a;
            }
            goto LAB_00017a8a;
          }
        }
        uVar4 = 1;
        *(undefined4 *)(param_1 + 0xe04) = 1;
        if (*(char *)(param_1 + 0xe19) != '\0') {
          if (uVar1 != 0) goto LAB_00017b26;
          goto LAB_00017ae0;
        }
      }
    }
    else if (*(char *)(param_1 + 0xe19) != '\0') {
      if ((uVar5 - 0x17 & 0xffffffef) != 0) goto LAB_00017b26;
      if (uVar4 != 1) goto LAB_00017a4a;
LAB_00017ae0:
      bVar3 = false;
      *(undefined4 *)(param_1 + 0xe04) = 0;
      goto LAB_00017a4c;
    }
LAB_00017a8a:
    uVar4 = (uint)(uVar4 == 1);
  }
LAB_00017a94:
  FUN_00083be8(*(undefined4 *)(param_1 + 0x764),1,uVar4);
  uVar4 = *(uint *)(param_1 + 0x49c);
  if (uVar4 < 0x1e) {
    if (-1 < (int)((0x20400024U >> (uVar4 & 0xff)) << 0x1f)) goto LAB_00017abe;
    iVar2 = *(int *)(param_1 + 0x4ac);
  }
  else {
    if ((uVar4 != 0x8f) || ((*(uint *)(param_1 + 0x30) & 0x20000) == 0)) goto LAB_00017abe;
    iVar2 = *(int *)(param_1 + 0x4ac);
  }
  if ((iVar2 == 1) && (-1 < *(int *)(param_1 + 0x30) << 0xd)) {
    *(bool *)(param_1 + 0x76a) = *(int *)(param_1 + 0xe04) == 0;
    return;
  }
LAB_00017abe:
  *(undefined1 *)(param_1 + 0x76a) = 0;
  return;
}
