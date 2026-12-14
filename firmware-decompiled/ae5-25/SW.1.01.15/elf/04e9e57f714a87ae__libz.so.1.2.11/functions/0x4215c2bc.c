// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4215c068、read、__errno_location、strerror、inflate，使用字符串 "unexpected end of file"，并访问全局量 LAB_4215c306，根据条件分支处理。
// 名称：FUN_4215c2bc
// 地址：0x4215c2bc
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 FUN_4215c2bc(int *param_1)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __nbytes;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;

  iVar6 = param_1[0x1d];
  do {
    if (param_1[0x1a] == 0) {
      if (param_1[0x17] != 0 && param_1[0x17] != -5) {
        return 0xffffffff;
      }
      if (param_1[0x10] != 0) {
LAB_4215c306:
        FUN_4215c068(param_1,0xfffffffb,"unexpected end of file");
        *param_1 = iVar6 - param_1[0x1d];
        param_1[1] = param_1[0x1c] + (param_1[0x1d] - iVar6);
        return 0;
      }
      iVar7 = param_1[9];
      uVar8 = param_1[7];
      uVar5 = 0;
      do {
        __nbytes = uVar8 - uVar5;
        if (0x3fffffff < __nbytes) {
          __nbytes = 0x40000000;
        }
        sVar1 = read(param_1[5],(void *)(iVar7 + uVar5),__nbytes);
        if (sVar1 < 1) {
          if (sVar1 != 0) {
            piVar2 = __errno_location();
            pcVar3 = strerror(*piVar2);
            FUN_4215c068(param_1,0xffffffff,pcVar3);
            return 0xffffffff;
          }
          param_1[0x10] = 1;
          break;
        }
        uVar5 = uVar5 + sVar1;
      } while (uVar5 < uVar8);
      iVar7 = param_1[0x1a];
      param_1[0x19] = param_1[9];
      param_1[0x1a] = uVar5 + iVar7;
      if (uVar5 + iVar7 == 0) goto LAB_4215c306;
    }
    iVar7 = inflate(param_1 + 0x19,0);
    if ((iVar7 + 2U & 0xfffffffb) == 0) {
      FUN_4215c068(param_1,0xfffffffe,"internal error: inflate stream corrupt");
      return 0xffffffff;
    }
    if (iVar7 == -4) {
      FUN_4215c068(param_1,0xfffffffc,"out of memory");
      return 0xffffffff;
    }
    if (iVar7 == -3) {
      pcVar3 = (char *)param_1[0x1f];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "compressed data error";
      }
      FUN_4215c068(param_1,0xfffffffd,pcVar3);
      return 0xffffffff;
    }
    iVar4 = param_1[0x1d];
    if (iVar4 == 0) {
      *param_1 = iVar6;
      param_1[1] = param_1[0x1c] - iVar6;
      if (iVar7 == 1) {
        param_1[0xc] = 0;
        return 0;
      }
      return 0;
    }
    if (iVar7 == 1) {
      *param_1 = iVar6 - iVar4;
      param_1[1] = param_1[0x1c] + (iVar4 - iVar6);
      param_1[0xc] = 0;
      return 0;
    }
  } while( true );
}
