// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000202b0、fclose、FUN_00020ca4、curl_strnequal、FUN_0001efbc，使用字符串 "none"，并访问全局量 DAT_00075880，根据条件分支处理。
// 名称：FUN_00020300
// 地址：0x20300
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00020300(int param_1,char *param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  FILE *pFVar6;

  iVar5 = param_3;
  if (param_3 == 0) {
    iVar5 = (*DAT_00075880)(1,0x418);
    if (iVar5 != 0) {
      pcVar2 = param_2;
      if (param_2 == (char *)0x0) {
        pcVar2 = "none";
      }
      iVar3 = (*DAT_0007587c)(pcVar2);
      *(int *)(iVar5 + 0x400) = iVar3;
      if (iVar3 == 0) {
        (*DAT_00075874)();
        FUN_000202b0(iVar5);
        return 0;
      }
      *(undefined4 *)(iVar5 + 0x410) = 0xffffffff;
      *(undefined4 *)(iVar5 + 0x414) = 0x7fffffff;
      goto LAB_00020318;
    }
LAB_00020462:
    iVar5 = 0;
  }
  else {
LAB_00020318:
    *(undefined1 *)(iVar5 + 0x409) = param_4;
    if (param_1 == 0) {
      return iVar5;
    }
    if (param_2 != (char *)0x0) {
      if ((*param_2 == '-') && (param_2[1] == '\0')) {
        *(undefined1 *)(iVar5 + 0x408) = 0;
        __stream = (FILE *)0x0;
        pFVar6 = stdin;
        if (stdin != (FILE *)0x0) {
LAB_000203d4:
          pcVar2 = (char *)(*DAT_00075870)(5000);
          if (pcVar2 == (char *)0x0) {
            (*DAT_00075874)();
            if (param_3 == 0) {
              FUN_000202b0(iVar5);
            }
            if (__stream != (FILE *)0x0) {
              fclose(__stream);
              return 0;
            }
            goto LAB_00020462;
          }
          while (iVar3 = FUN_00020ca4(pcVar2,5000,pFVar6), iVar3 != 0) {
            iVar3 = curl_strnequal(pcVar2,"Set-Cookie:",0xb);
            pcVar4 = pcVar2 + 0xb;
            if (iVar3 == 0) {
              pcVar4 = pcVar2;
            }
            cVar1 = *pcVar4;
            while ((cVar1 != '\0' && (cVar1 == '\t' || cVar1 == ' '))) {
              pcVar4 = pcVar4 + 1;
              cVar1 = *pcVar4;
            }
            FUN_0001efbc(param_1,iVar5,iVar3 != 0,1,pcVar4,0,0,1);
          }
          (*DAT_00075874)(pcVar2);
          FUN_0001ec04(iVar5);
          if (__stream != (FILE *)0x0) {
            fclose(__stream);
          }
        }
      }
      else {
        __stream = fopen64(param_2,"rb");
        if (__stream != (FILE *)0x0) {
          *(undefined1 *)(iVar5 + 0x408) = 0;
          pFVar6 = __stream;
          goto LAB_000203d4;
        }
        FUN_00020e30(param_1,"WARNING: failed to open cookie file \"%s\"",param_2);
      }
    }
    *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 0x20;
    *(undefined1 *)(iVar5 + 0x408) = 1;
  }
  return iVar5;
}
