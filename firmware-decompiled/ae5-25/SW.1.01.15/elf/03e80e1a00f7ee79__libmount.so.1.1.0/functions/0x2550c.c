// 功能：实现 mnt_match_fstype：检查条件或比较数据并返回判断结果；调用 strlen、strncasecmp、strchr，操作全局量 LAB_00033902、LAB_0003391e，根据条件分支处理，包含循环遍历。
// 名称：mnt_match_fstype
// 地址：0x2550c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint mnt_match_fstype(char *param_1,byte *param_2)

{
  size_t __n;
  char *pcVar1;
  int iVar2;
  byte *__s1;
  uint uVar3;
  uint uVar4;

  if (param_2 == (byte *)0x0 && param_1 == (char *)0x0) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
    if (param_2 != (byte *)0x0) {
      iVar2 = *param_2 - 0x6e;
      if ((iVar2 == 0) && (iVar2 = param_2[1] - 0x6f, iVar2 == 0)) {
        __s1 = param_2 + 2;
        uVar4 = 1;
        iVar2 = *__s1 - 0x6e;
        if (iVar2 == 0) {
          iVar2 = param_2[3] - 0x6f;
        }
      }
      else {
        uVar4 = 0;
        __s1 = param_2;
      }
      __n = strlen(param_1);
LAB_00033902:
      if (iVar2 != 0) goto LAB_0003391e;
      while( true ) {
        uVar3 = 0;
        iVar2 = strncasecmp((char *)(__s1 + 2),param_1,__n);
        if ((iVar2 == 0) && (__s1[__n + 2] == 0x2c || __s1[__n + 2] == 0)) break;
LAB_0003391e:
        do {
          iVar2 = strncasecmp((char *)__s1,param_1,__n);
          if ((iVar2 == 0) && (__s1[__n] == 0x2c || __s1[__n] == 0)) {
            return uVar4 ^ 1;
          }
          pcVar1 = strchr((char *)__s1,0x2c);
          __s1 = (byte *)(pcVar1 + 1);
          if (pcVar1 == (char *)0x0) {
            return uVar4;
          }
          iVar2 = (byte)pcVar1[1] - 0x6e;
          if (iVar2 != 0) goto LAB_00033902;
        } while (pcVar1[2] != 'o');
      }
    }
  }
  return uVar3;
}
