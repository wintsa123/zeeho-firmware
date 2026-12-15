// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrndup、FUN_00070054、FUN_0006ff7c、FUN_000712e0，使用字符串 "IsXXXX expected"，并访问全局量 LAB_000713fc，根据条件分支处理。
// 名称：FUN_000713dc
// 地址：0x713dc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000713dc(int param_1)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  pcVar6 = *(char **)(param_1 + 4);
  cVar1 = *pcVar6;
  if (cVar1 == 'L') {
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 'u') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x65;
    }
    else if (cVar1 == 'l') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x66;
    }
    else if (cVar1 == 't') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x67;
    }
    else if (cVar1 == 'm') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x68;
    }
    else if (cVar1 == 'o') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x69;
    }
    else {
      uVar8 = 0;
      uVar7 = 100;
    }
  }
  else if (cVar1 == 'M') {
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 'n') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x6b;
    }
    else if (cVar1 == 'c') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x6c;
    }
    else if (cVar1 == 'e') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x6d;
    }
    else {
      uVar8 = 0;
      uVar7 = 0x6a;
    }
  }
  else if (cVar1 == 'N') {
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 'd') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x6f;
    }
    else if (cVar1 == 'l') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x70;
    }
    else if (cVar1 == 'o') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x71;
    }
    else {
      uVar8 = 0;
      uVar7 = 0x6e;
    }
  }
  else if (cVar1 == 'P') {
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 'c') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x73;
    }
    else if (cVar1 == 'd') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x74;
    }
    else if (cVar1 == 's') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x75;
    }
    else if (cVar1 == 'e') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x76;
    }
    else if (cVar1 == 'i') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x77;
    }
    else if (cVar1 == 'f') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x78;
    }
    else if (cVar1 == 'o') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x79;
    }
    else {
      uVar8 = 0;
      uVar7 = 0x72;
    }
  }
  else if (cVar1 == 'Z') {
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 's') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x7b;
    }
    else if (cVar1 == 'l') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x7c;
    }
    else if (cVar1 == 'p') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x7d;
    }
    else {
      uVar8 = 0;
      uVar7 = 0x7a;
    }
  }
  else if (cVar1 == 'S') {
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 'm') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x7f;
    }
    else if (cVar1 == 'c') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x80;
    }
    else if (cVar1 == 'k') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x81;
    }
    else if (cVar1 == 'o') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x82;
    }
    else {
      uVar8 = 0;
      uVar7 = 0x7e;
    }
  }
  else {
    if (cVar1 != 'C') {
      if (cVar1 == 'I') {
        *(char **)(param_1 + 4) = pcVar6 + 1;
        if (pcVar6[1] == 's') {
          pcVar3 = pcVar6 + 2;
          *(char **)(param_1 + 4) = pcVar3;
          uVar5 = (uint)(byte)pcVar6[2];
          if ((((uVar5 & 0xffffffdf) - 0x41 < 0x1a) || (uVar5 - 0x30 < 10)) || (uVar5 == 0x2d)) {
            *(char **)(param_1 + 4) = pcVar6 + 3;
            bVar2 = pcVar6[3];
            while (((uVar5 = (uint)bVar2, (uVar5 & 0xffffffdf) - 0x41 < 0x1a || (uVar5 - 0x30 < 10))
                   || (uVar5 == 0x2d))) {
              iVar4 = *(int *)(param_1 + 4);
              *(int *)(param_1 + 4) = iVar4 + 1;
              bVar2 = *(byte *)(iVar4 + 1);
            }
          }
          uVar8 = xmlStrndup(pcVar3,*(int *)(param_1 + 4) - (int)pcVar3);
          uVar7 = 0x88;
          goto LAB_000713fc;
        }
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        pcVar6 = "IsXXXX expected";
      }
      else {
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        pcVar6 = "Unknown char property";
      }
      FUN_00070054(param_1,pcVar6);
      return;
    }
    *(char **)(param_1 + 4) = pcVar6 + 1;
    cVar1 = pcVar6[1];
    if (cVar1 == 'c') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x84;
    }
    else if (cVar1 == 'f') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x85;
    }
    else if (cVar1 == 'o') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x86;
    }
    else if (cVar1 == 'n') {
      uVar8 = 0;
      *(char **)(param_1 + 4) = pcVar6 + 2;
      uVar7 = 0x87;
    }
    else {
      uVar8 = 0;
      uVar7 = 0x83;
    }
  }
LAB_000713fc:
  iVar4 = *(int *)(param_1 + 0x1c);
  if (iVar4 == 0) {
    iVar4 = FUN_0006ff7c(param_1,uVar7);
    *(int *)(param_1 + 0x1c) = iVar4;
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x14) = uVar8;
    }
  }
  else if (*(int *)(iVar4 + 4) == 3) {
    FUN_000712e0(param_1,iVar4,*(undefined4 *)(param_1 + 0xc),uVar7,0,0,uVar8);
  }
  return;
}
