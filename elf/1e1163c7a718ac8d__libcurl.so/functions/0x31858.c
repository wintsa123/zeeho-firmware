// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_000495b4、FUN_00020e30、FUN_00023d40、FUN_00023cec，使用字符串 "CONNECT"，并访问全局量 LAB_0003186a，根据条件分支处理。
// 名称：FUN_00031858
// 地址：0x31858
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00031858(undefined4 param_1,char *param_2,int param_3)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  uint uVar6;
  undefined *puVar7;
  char *pcVar8;
  char *__s;
  uint uVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined *puVar12;
  undefined **ppuVar13;
  bool bVar14;
  int local_2c;

  pcVar8 = *(char **)(param_2 + 0xc);
  if (pcVar8 == (char *)0x0) {
    iVar3 = strcmp("CONNECT",param_2);
    if (iVar3 != 0) {
      iVar3 = FUN_000495b4(param_3,":scheme",7);
      if (iVar3 == 0) {
        if (*(int *)(param_3 + 0xc) == 0) {
          pcVar8 = "http";
        }
        else if (*(int *)(*(int *)(*(int *)(param_3 + 0xc) + 0x1b4) + 0x4c) << 0x1f < 0) {
          pcVar8 = "https";
        }
        else {
          pcVar8 = "http";
        }
      }
      else {
        pcVar8 = (char *)(iVar3 + 8);
        cVar1 = *(char *)(iVar3 + 8);
        while ((cVar1 != '\0' && (cVar1 == '\t' || cVar1 == ' '))) {
          pcVar8 = pcVar8 + 1;
          cVar1 = *pcVar8;
        }
        FUN_00020e30(param_3,"set pseudo header %s to %s",":scheme",pcVar8);
      }
      goto LAB_0003186a;
    }
    __s = *(char **)(param_2 + 0x10);
    if (__s == (char *)0x0) {
      iVar3 = FUN_00023d40(param_2 + 0x18,&DAT_00058214,4);
      uVar9 = 0;
      if (iVar3 == 0) {
        FUN_00023cec(param_1);
        FUN_00023d2c(param_1,1);
        sVar2 = strlen(param_2);
        local_2c = FUN_00023da4(param_1,":method",7,param_2,sVar2);
        goto LAB_000318d0;
      }
      goto LAB_000319e2;
    }
    pcVar10 = (char *)0x1;
    FUN_00023cec(param_1);
    FUN_00023d2c(param_1,1);
    sVar2 = strlen(param_2);
    pcVar5 = ":method";
    pcVar8 = param_2;
LAB_00031974:
    local_2c = FUN_00023da4(param_1,pcVar5,7,pcVar8,sVar2);
    uVar6 = (uint)(local_2c == 0);
  }
  else {
LAB_0003186a:
    __s = *(char **)(param_2 + 0x10);
    uVar9 = 1;
    if (__s == (char *)0x0) {
      uVar9 = 1;
      iVar3 = FUN_00023d40(param_2 + 0x18,&DAT_00058214,4);
      if (iVar3 != 0) {
LAB_000319e2:
        __s = *(char **)(iVar3 + 4);
        goto LAB_00031876;
      }
      FUN_00023cec(param_1);
      FUN_00023d2c(param_1,1);
      sVar2 = strlen(param_2);
      iVar3 = FUN_00023da4(param_1,":method",7,param_2,sVar2);
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar10 = __s;
LAB_00031964:
      sVar2 = strlen(pcVar8);
      pcVar5 = ":scheme";
      goto LAB_00031974;
    }
LAB_00031876:
    FUN_00023cec(param_1);
    FUN_00023d2c(param_1,1);
    sVar2 = strlen(param_2);
    local_2c = FUN_00023da4(param_1,":method",7,param_2,sVar2);
    uVar6 = (uint)(local_2c == 0);
    pcVar10 = __s;
    if ((uVar6 & uVar9) != 0) {
      if (__s != (char *)0x0) {
        pcVar10 = (char *)0x1;
      }
      goto LAB_00031964;
    }
    if (__s != (char *)0x0) {
      pcVar10 = (char *)0x1;
    }
  }
  if (((uint)pcVar10 & uVar6) != 0) {
    sVar2 = strlen(__s);
    local_2c = FUN_00023da4(param_1,":authority",10,__s,sVar2);
  }
LAB_000318d0:
  if (local_2c != 0) {
    return local_2c;
  }
  pcVar8 = *(char **)(param_2 + 0x14);
  if (pcVar8 != (char *)0x0) {
    sVar2 = strlen(pcVar8);
    iVar3 = FUN_00023da4(param_1,":path",5,pcVar8,sVar2);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  uVar9 = 0;
LAB_00031900:
  do {
    uVar6 = FUN_00023d28(param_2 + 0x18);
    if (uVar6 <= uVar9) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_00023d30(param_2 + 0x18,uVar9);
    puVar12 = (undefined *)puVar4[2];
    uVar11 = *puVar4;
    bVar14 = puVar12 == (undefined *)0x4;
    ppuVar13 = (undefined **)&DAT_0007458c;
    if ((undefined *)0x3 < puVar12) {
      do {
        if ((bVar14) && (iVar3 = curl_strequal(ppuVar13[-3],uVar11), iVar3 != 0)) {
          uVar9 = uVar9 + 1;
          goto LAB_00031900;
        }
      } while ((ppuVar13 + 2 != &PTR_FUN_0002d638_1_000745bc) &&
              (puVar7 = *ppuVar13, bVar14 = puVar12 == puVar7, ppuVar13 = ppuVar13 + 2,
              puVar7 <= puVar12));
    }
    uVar9 = uVar9 + 1;
    iVar3 = FUN_00023da4(param_1,*puVar4,puVar4[2],puVar4[1],puVar4[3]);
    if (iVar3 != 0) {
      return iVar3;
    }
  } while( true );
}
