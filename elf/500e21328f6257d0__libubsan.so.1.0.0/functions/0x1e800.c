// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b26c、FUN_0002a528、FUN_00020938，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_0001e8ca，根据条件分支处理。
// 名称：FUN_0001e800
// 地址：0x1e800
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001e800(char *param_1,char *param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  byte *pbVar12;
  byte local_19;

  pbVar12 = (byte *)((int)register0x00000054 + -0x18);
  cVar6 = *param_1;
  pcVar11 = param_2 + param_3 + -1;
  if (cVar6 == '\0') {
LAB_0001e8ca:
    if (param_2 < pcVar11) {
      *param_2 = '\0';
      return;
    }
    uVar9 = 0;
  }
  else {
    if (param_2 < pcVar11) {
      do {
        if (cVar6 == '%') {
          if (param_1[1] == 'b') {
            pcVar4 = (char *)FUN_0001b26c();
            if (pcVar4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flags.cc"
                           ,0x2e,"((base)) != (0)");
            }
            cVar6 = *pcVar4;
            pcVar10 = param_2;
            if (cVar6 != '\0' && param_2 < pcVar11) {
              do {
                param_2 = pcVar10 + 1;
                *pcVar10 = cVar6;
                pcVar4 = pcVar4 + 1;
                cVar6 = *pcVar4;
                pcVar10 = param_2;
              } while (cVar6 != '\0' && param_2 < pcVar11);
            }
          }
          else {
            if (param_1[1] != 'p') goto LAB_0001e8be;
            iVar3 = FUN_00020938();
            pbVar1 = pbVar12;
            do {
              pbVar5 = pbVar1;
              iVar2 = iVar3 / 10;
              uVar7 = iVar3 % 10 + 0x30;
              uVar8 = uVar7 & 0xff;
              pbVar1 = pbVar5 + -1;
              *pbVar1 = (byte)uVar7;
              iVar3 = iVar2;
            } while (iVar2 != 0);
            if (pbVar1 < pbVar12 && param_2 < pcVar11) {
              pcVar4 = param_2;
              while( true ) {
                param_2 = pcVar4 + 1;
                *pcVar4 = (char)uVar8;
                if (pcVar11 <= param_2 || pbVar12 <= pbVar5) break;
                uVar8 = (uint)*pbVar5;
                pbVar5 = pbVar5 + 1;
                pcVar4 = param_2;
              }
            }
          }
          cVar6 = param_1[2];
          param_1 = param_1 + 2;
        }
        else {
LAB_0001e8be:
          param_1 = param_1 + 1;
          *param_2 = cVar6;
          cVar6 = *param_1;
          param_2 = param_2 + 1;
        }
        if (cVar6 == '\0') goto LAB_0001e8ca;
      } while (param_2 < pcVar11);
    }
    if (param_2 < pcVar11) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_flags.cc"
               ,0x46,"((out < out_end - 1)) != (0)",0,uVar9,0,0);
}
