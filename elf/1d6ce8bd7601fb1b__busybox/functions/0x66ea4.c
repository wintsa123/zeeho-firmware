// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0009082e、FUN_0009c602、FUN_00080c64、FUN_0009c6cc，使用字符串 "[Querying %s:%d \'%s%s\'] "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00066ea4
// 地址：0x66ea4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00066ea4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  char *pcVar10;
  undefined1 auStack_428 [1028];

  puVar8 = (undefined1 *)0x0;
  pcVar10 = "";
  iVar7 = 0;
  do {
    FUN_0008a950("[Querying %s:%d \'%s%s\']\n",param_1,param_2,pcVar10,param_3);
    iVar2 = FUN_0009082e(param_1,param_2);
    FUN_0009c602(iVar2,"%s%s\r\n",pcVar10,param_3);
    iVar9 = 0;
    uVar3 = FUN_00080c64(iVar2 << 1);
    iVar2 = 0;
    while( true ) {
      iVar4 = FUN_0009c6cc(auStack_428,0x400,uVar3);
      if (iVar4 == 0) break;
      iVar4 = FUN_0008ec00(auStack_428,"\r\n");
      iVar6 = iVar2 + iVar4 + 1;
      auStack_428[iVar4] = 10;
      puVar8 = (undefined1 *)FUN_00097564(puVar8,iVar6 + 1);
      FUN_0009d99a(puVar8 + iVar2,auStack_428,iVar4 + 1);
      puVar8[iVar6] = 0;
      if ((iVar7 == 0) || (iVar9 == 0)) {
        FUN_000906a8(auStack_428);
        FUN_000906f0(auStack_428);
        if (iVar9 == 0) {
          iVar2 = FUN_00097a30(auStack_428,"domain:");
          if (iVar2 == 0) {
            iVar9 = FUN_00097a30(auStack_428,"domain name:");
            if (iVar9 != 0) {
              iVar9 = 1;
            }
          }
          else {
            iVar9 = 1;
          }
        }
        else if ((iVar7 == 0) &&
                ((iVar7 = FUN_00097a30(auStack_428,"whois server:"), iVar7 != 0 ||
                 (iVar7 = FUN_00097a30(auStack_428,"whois:"), iVar7 != 0)))) {
          FUN_000976f2(iVar7);
          iVar7 = FUN_00097514();
        }
      }
      iVar2 = iVar6;
    }
    FUN_0009c61e(uVar3);
  } while ((iVar9 == 0) && (cVar1 = *pcVar10, pcVar10 = "domain ", cVar1 == '\0'));
  if (iVar7 != 0) {
    iVar2 = FUN_0008b8ec(iVar7,param_1);
    if (iVar2 == 0) {
      FUN_0008603c(iVar7);
      iVar7 = 0;
    }
    else if (-1 < DAT_000d9a98 << 0x1f) goto LAB_00066fd8;
  }
  puVar5 = &DAT_000a750b;
  if (puVar8 != (undefined1 *)0x0) {
    puVar5 = puVar8;
  }
  FUN_0008a950("[%s]\n%s",param_1,puVar5);
LAB_00066fd8:
  FUN_0008603c(puVar8);
  return iVar7;
}
