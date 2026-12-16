// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memchr、strncmp、memcpy、FUN_0004ef00、curl_url，使用字符串 "CONNECT"，并访问全局量 LAB_00031d4a，根据条件分支处理。
// 名称：FUN_00031c2c
// 地址：0x31c2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031c2c(int param_1,char *param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  size_t sVar6;
  size_t sVar7;
  uint __n;
  char *__s2;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_1028 [4100];

  __s2 = *(char **)(param_1 + 0x28);
  sVar6 = *(size_t *)(param_1 + 0x30);
  pcVar1 = memchr(__s2,0x20,sVar6);
  if (pcVar1 != (char *)0x0 && __s2 != pcVar1) {
    __n = (int)pcVar1 - (int)__s2;
    pcVar9 = pcVar1 + 1;
    iVar2 = 0;
    if (sVar6 <= __n) {
LAB_00031d4a:
      uVar3 = 3;
      goto LAB_00031d1c;
    }
    pcVar5 = __s2 + sVar6 + 1;
    sVar7 = sVar6;
    do {
      pcVar5 = pcVar5 + -1;
      if (*pcVar5 == ' ') {
        pcVar5 = __s2 + (sVar7 - (int)pcVar9);
        if (sVar6 == sVar7 || pcVar5 == (char *)0x0) break;
        pcVar8 = pcVar9;
        if ((pcVar5 == (char *)0x1) && (pcVar1[1] == '*')) {
          pcVar1 = (char *)0x0;
          pcVar9 = (char *)0x0;
        }
        else {
          iVar2 = strncmp("CONNECT",__s2,__n);
          if (iVar2 == 0) {
            pcVar1 = pcVar5;
            pcVar8 = (char *)0x0;
            pcVar5 = (char *)0x0;
          }
          else {
            if (pcVar1[1] != '/') {
              if ((char *)0xfff < pcVar5) break;
              memcpy(auStack_1028,pcVar9,(size_t)pcVar5);
              auStack_1028[(int)pcVar5] = 0;
              iVar2 = FUN_0004ef00(auStack_1028,0,0);
              if (iVar2 != 0) {
                iVar2 = curl_url();
                if (iVar2 == 0) {
                  uVar3 = 0x1b;
                  goto LAB_00031d1c;
                }
                uVar3 = 0x81a;
                if ((param_3 & 1) != 0) {
                  uVar3 = 0x1a;
                }
                iVar4 = curl_url_set(iVar2,0,auStack_1028,uVar3);
                if (iVar4 != 0) goto LAB_00031d4a;
                uVar3 = FUN_00031598(param_1,__s2,__n,iVar2,param_2);
                goto LAB_00031d1c;
              }
              if ((param_3 & 1) != 0) break;
            }
            pcVar1 = (char *)0x0;
            pcVar9 = (char *)0x0;
          }
        }
        sVar6 = 0;
        if (param_2 != (char *)0x0) {
          sVar6 = strlen(param_2);
        }
        iVar2 = 0;
        uVar3 = FUN_000314fc(param_1,__s2,__n,param_2,sVar6,pcVar9,pcVar1,pcVar8,pcVar5);
        goto LAB_00031d1c;
      }
      sVar7 = sVar7 - 1;
    } while (__n < sVar7);
  }
  uVar3 = 3;
  iVar2 = 0;
LAB_00031d1c:
  curl_url_cleanup(iVar2);
  return uVar3;
}
