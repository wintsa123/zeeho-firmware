// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、free、FUN_4215c068、inflateInit2_、read，使用字符串 "out of memory"，并访问全局量 LAB_4215c10c，根据条件分支处理。
// 名称：FUN_4215c0f8
// 地址：0x4215c0f8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_4215c0f8(undefined4 *param_1)

{
  void *__ptr;
  ssize_t sVar1;
  void *pvVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;

  if (param_1[7] == 0) {
    sVar8 = param_1[8];
    pvVar2 = malloc(sVar8);
    param_1[9] = pvVar2;
    __ptr = malloc(sVar8 << 1);
    param_1[10] = __ptr;
    if (__ptr == (void *)0x0 || pvVar2 == (void *)0x0) {
      free(__ptr);
      free(pvVar2);
      FUN_4215c068(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
    param_1[7] = sVar8;
    *(undefined8 *)(param_1 + 0x21) = 0;
    param_1[0x23] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    iVar9 = inflateInit2_(param_1 + 0x19,0x1f,"1.2.11",0x38);
    if (iVar9 != 0) {
      free((void *)param_1[10]);
      free((void *)param_1[9]);
      param_1[7] = 0;
      FUN_4215c068(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
  }
  sVar8 = param_1[0x1a];
  if (sVar8 < 2) {
    if (param_1[0x17] != 0 && param_1[0x17] != -5) {
      return 0xffffffff;
    }
    if (param_1[0x10] == 0) {
      iVar9 = 0;
      if (sVar8 != 0) {
        *(undefined1 *)param_1[9] = *(undefined1 *)param_1[0x19];
        iVar9 = param_1[0x1a];
      }
      iVar6 = param_1[7];
      uVar7 = 0;
      iVar10 = param_1[9];
      do {
        sVar8 = (iVar6 - iVar9) - uVar7;
        if (0x3fffffff < sVar8) {
          sVar8 = 0x40000000;
        }
        sVar1 = read(param_1[5],(void *)(uVar7 + iVar9 + iVar10),sVar8);
        if (sVar1 < 1) {
          if (sVar1 != 0) {
            piVar3 = __errno_location();
            pcVar4 = strerror(*piVar3);
            FUN_4215c068(param_1,0xffffffff,pcVar4);
            return 0xffffffff;
          }
          param_1[0x10] = 1;
          break;
        }
        uVar7 = uVar7 + sVar1;
      } while (uVar7 < (uint)(iVar6 - iVar9));
      sVar8 = param_1[0x1a] + uVar7;
      param_1[0x19] = param_1[9];
      param_1[0x1a] = sVar8;
      if (sVar8 == 0) {
        return 0;
      }
      if (sVar8 != 1) goto LAB_4215c10c;
    }
    else if (sVar8 == 0) {
      return 0;
    }
    if (param_1[0xb] != 0) {
      pvVar2 = (void *)param_1[10];
      sVar8 = 1;
      pcVar4 = (char *)param_1[0x19];
      param_1[1] = pvVar2;
      goto LAB_4215c210;
    }
  }
  else {
LAB_4215c10c:
    pcVar4 = (char *)param_1[0x19];
    if ((*pcVar4 == '\x1f') && (pcVar4[1] == -0x75)) {
      inflateReset(param_1 + 0x19);
      *(undefined8 *)(param_1 + 0xb) = 0x200000000;
      return 0;
    }
    if (param_1[0xb] != 0) {
      pvVar2 = (void *)param_1[10];
      param_1[1] = pvVar2;
LAB_4215c210:
      memcpy(pvVar2,pcVar4,sVar8);
      uVar5 = param_1[0x1a];
      param_1[0x1a] = 0;
      *param_1 = uVar5;
      *(undefined8 *)(param_1 + 0xb) = 0x100000001;
      return 0;
    }
  }
  param_1[0x1a] = 0;
  *param_1 = 0;
  param_1[0x10] = 1;
  return 0;
}
