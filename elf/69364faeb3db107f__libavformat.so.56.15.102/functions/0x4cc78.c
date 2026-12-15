// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "und"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004cc78
// 地址：0x4cc78
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_0004cc78(char *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *__s2;

  if (*param_1 == '\0') {
    if (param_2 == 0) {
      return 0xffffffff;
    }
    uVar3 = 0xe;
    uVar2 = 0x15;
    param_1 = "und";
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0;
      __s2 = "eng";
      do {
        iVar1 = strcmp(param_1,__s2);
        if (iVar1 == 0) {
          return uVar2;
        }
        uVar2 = uVar2 + 1;
        __s2 = __s2 + 4;
      } while (uVar2 != 0x8b);
      return 0xffffffff;
    }
    uVar2 = (uint)(byte)(*param_1 + 0xa0);
    if (0x1f < uVar2) {
      return 0xffffffff;
    }
    uVar3 = (uint)(byte)(param_1[1] + 0xa0);
    if (0x1f < uVar3) {
      return 0xffffffff;
    }
  }
  if ((byte)(param_1[2] + 0xa0) < 0x20) {
    return (uint)(byte)(param_1[2] + 0xa0) | (uVar3 | uVar2 << 5) << 5;
  }
  return 0xffffffff;
}
