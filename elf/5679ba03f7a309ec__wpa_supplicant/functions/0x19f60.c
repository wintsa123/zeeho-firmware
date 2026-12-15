// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000251ec、FUN_000252ba、open、close、getopt，使用字符串 "/dev/null"，并访问全局量 DAT_00171974，按多分支选择处理路径。
// 名称：FUN_00019f60
// 地址：0x19f60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00019f60(int param_1,char **param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  void *pvVar12;
  int iVar13;
  int local_88;
  int iStack_84;
  void *local_80;
  int local_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int iStack_54;
  int local_50;
  int iStack_4c;

  iVar1 = FUN_000251ec();
  if (iVar1 == 0) {
    iVar1 = 0;
    iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    pvVar12 = *(void **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    iVar13 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_88 = 0;
    local_7c = 3;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    iStack_84 = iVar6;
    local_80 = pvVar12;
    iStack_74 = iVar6;
    iStack_6c = iVar6;
    iStack_64 = iVar6;
    iStack_5c = iVar6;
    iStack_54 = iVar6;
    iStack_4c = iVar6;
    piVar2 = (int *)FUN_000252ba(0x20);
    if (piVar2 != (int *)0x0) {
      iVar10 = 0;
      piVar11 = &DAT_00171974;
      do {
        iVar3 = open("/dev/null",2);
        *piVar11 = iVar3;
        if (2 < iVar3) {
          close(iVar3);
          (&DAT_00171974)[iVar10] = 0xffffffff;
          break;
        }
        iVar10 = iVar10 + 1;
        piVar11 = piVar11 + 1;
      } while (iVar10 != 3);
      iVar10 = 0;
      iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = 1;
      piVar11 = piVar2;
LAB_00019fec:
      iVar4 = getopt(param_1,param_2,"b:Bc:C:D:de:f:g:G:hi:I:KLMm:No:O:p:P:qsTtuvW");
      if (-1 < iVar4) {
        uVar7 = 0;
        switch(iVar4) {
        case 0x42:
          local_88 = local_88 + 1;
          goto LAB_00019fec;
        case 0x43:
          piVar2[2] = optarg;
          goto LAB_00019fec;
        case 0x44:
          piVar2[3] = optarg;
          goto LAB_00019fec;
        default:
          FUN_000d7f0c();
          goto LAB_0001a098;
        case 0x47:
          iStack_6c = optarg;
          goto LAB_00019fec;
        case 0x49:
          piVar2[1] = optarg;
          goto LAB_00019fec;
        case 0x4b:
          local_78 = local_78 + 1;
          goto LAB_00019fec;
        case 0x4c:
          printf("%s\n\n%s%s%s%s%s\n",
                 "wpa_supplicant v2.10-rtw-9-g422792039\nCopyright (c) 2003-2022, Jouni Malinen <j@w1.fi> and contributors"
                 ,"",
                 "This software may be distributed under the terms of the BSD license.\n\nRedistribution and use in source and binary forms, with or without\nmodification, are permitted provided that the following conditions are\nmet:\n\n"
                 ,
                 "1. Redistributions of source code must retain the above copyright\n   notice, this list of conditions and the following disclaimer.\n\n2. Redistributions in binary form must reproduce the above copyright\n   notice, this list of conditions and the following disclaimer in the\n   documentation and/or other materials provided with the distribution.\n\n"
                 ,
                 "3. Neither the name(s) of the above-listed copyright holder(s) nor the\n   names of its contributors may be used to endorse or promote products\n   derived from this software without specific prior written permission.\n\nTHIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS\n\"AS IS\" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT\nLIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR\nA PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT\n"
                 ,
                 "OWNER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL,\nSPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT\nLIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE,\nDATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON ANY\nTHEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT\n(INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE\nOF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.\n\n"
                );
          goto LAB_0001a098;
        case 0x4e:
          uVar9 = uVar9 + 1;
          if ((uVar9 >> 0x1b != 0) || (piVar5 = realloc(piVar11,uVar9 * 0x20), piVar5 == (int *)0x0)
             ) goto LAB_0001a16e;
          piVar2 = piVar5 + uVar9 * 8 + -8;
          *piVar2 = iVar1;
          piVar2[1] = iVar6;
          piVar2[2] = (int)pvVar12;
          piVar2[3] = iVar13;
          piVar2[4] = iVar10;
          piVar2[5] = iVar3;
          piVar2[6] = iVar10;
          piVar2[7] = iVar3;
          piVar11 = piVar5;
          goto LAB_00019fec;
        case 0x4f:
          iStack_54 = optarg;
          goto LAB_00019fec;
        case 0x50:
          free(local_80);
          local_80 = (void *)FUN_00025148(optarg);
          goto LAB_00019fec;
        case 0x57:
          iStack_84 = iStack_84 + 1;
          goto LAB_00019fec;
        case 0x62:
          piVar2[6] = optarg;
          goto LAB_00019fec;
        case 99:
          *piVar2 = optarg;
          goto LAB_00019fec;
        case 100:
          local_7c = local_7c + -1;
          break;
        case 0x65:
          local_50 = optarg;
          goto LAB_00019fec;
        case 0x66:
          iStack_64 = optarg;
          goto LAB_00019fec;
        case 0x67:
          local_70 = optarg;
          goto LAB_00019fec;
        case 0x69:
          piVar2[5] = optarg;
          goto LAB_00019fec;
        case 0x6d:
          iStack_4c = optarg;
          goto LAB_00019fec;
        case 0x6f:
          local_58 = optarg;
          goto LAB_00019fec;
        case 0x70:
          piVar2[4] = optarg;
          goto LAB_00019fec;
        case 0x71:
          local_7c = local_7c + 1;
          break;
        case 0x73:
          local_60 = local_60 + 1;
          goto LAB_00019fec;
        case 0x74:
          goto switchD_0001a002_caseD_74;
        case 0x76:
          puts(
              "wpa_supplicant v2.10-rtw-9-g422792039\nCopyright (c) 2003-2022, Jouni Malinen <j@w1.fi> and contributors"
              );
          goto LAB_0001a098;
        }
        goto LAB_00019fec;
      }
      iVar1 = FUN_000cb804(&local_88);
      if (iVar1 == 0) {
        FUN_000204c8(5,"Failed to initialize wpa_supplicant");
LAB_0001a16e:
        uVar7 = 0xffffffff;
      }
      else {
        FUN_000204c8(3,"Successfully initialized wpa_supplicant");
        uVar8 = 0;
        piVar2 = piVar11;
        do {
          if (((*piVar2 == 0) && (piVar2[2] == 0)) || (piVar2[5] == 0)) {
            if ((uVar9 != 1) || ((local_70 == 0 && (local_68 == 0)))) {
              FUN_000d7f0c();
LAB_0001a1c8:
              uVar7 = 0xffffffff;
              goto LAB_0001a1ee;
            }
            break;
          }
          iVar6 = FUN_000cd460(iVar1,piVar2,0);
          if (iVar6 == 0) goto LAB_0001a1c8;
          uVar8 = uVar8 + 1;
          piVar2 = piVar2 + 8;
        } while (uVar9 != uVar8);
        uVar7 = FUN_000cb6d2(iVar1);
LAB_0001a1ee:
        FUN_000cb740(iVar1);
      }
LAB_0001a098:
      iVar1 = 3;
      piVar2 = &DAT_00171974;
      do {
        if (-1 < *piVar2) {
          close(*piVar2);
          *piVar2 = -1;
        }
        iVar1 = iVar1 + -1;
        piVar2 = piVar2 + 1;
      } while (iVar1 != 0);
      free(piVar11);
      free(local_80);
      FUN_00025208();
      return uVar7;
    }
  }
  return 0xffffffff;
switchD_0001a002_caseD_74:
  iStack_74 = iStack_74 + 1;
  goto LAB_00019fec;
}
