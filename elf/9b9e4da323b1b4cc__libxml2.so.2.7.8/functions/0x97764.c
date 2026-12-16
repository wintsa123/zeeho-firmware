// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000924bc、xmlStrEqual、FUN_00097650、xmlDocGetRootElement、xmlGetProp，使用字符串 "grammar has no children "，并访问全局量 LAB_000979a0，根据条件分支处理。
// 名称：FUN_00097764
// 地址：0x97764
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00097764(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *local_30;

  if (param_2 == 0) {
    uVar7 = 0xffffffff;
    FUN_000924bc(param_1,0,0x40d,"grammar has no children\n",0,0);
  }
  else {
    uVar7 = 0;
    local_30 = "grammar has unexpected child %s\n";
    do {
      if (*(int *)(param_2 + 0x24) == 0) {
LAB_000979a0:
        iVar1 = *(int *)(param_2 + 8);
        uVar7 = 0x40c;
        pcVar5 = local_30;
LAB_000978b6:
        FUN_000924bc(param_1,param_2,uVar7,pcVar5,iVar1,0);
LAB_000977f0:
        uVar7 = 0xffffffff;
      }
      else {
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"start");
        if ((iVar1 != 0) &&
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 != 0)) {
          if (*(int *)(param_2 + 0xc) == 0) {
            uVar4 = 0x452;
            pcVar5 = "start has no children\n";
LAB_000977d6:
            FUN_000924bc(param_1,param_2,uVar4,pcVar5,0,0);
            goto LAB_000977de;
          }
          iVar1 = FUN_00097650(param_1);
joined_r0x000977ee:
          if (iVar1 == 0) goto LAB_000977de;
          goto LAB_000977f0;
        }
        if (*(int *)(param_2 + 0x24) == 0) goto LAB_000979a0;
        iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"define");
        if ((iVar1 == 0) ||
           (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                "http://relaxng.org/ns/structure/1.0"), iVar1 == 0)) {
          if ((*(int *)(param_2 + 0x24) == 0) ||
             ((iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"include"), iVar1 == 0 ||
              (iVar1 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                                   "http://relaxng.org/ns/structure/1.0"), iVar1 == 0))))
          goto LAB_000979a0;
          if (*(int *)(param_2 + 0x34) == 0) {
            uVar7 = 0x412;
            iVar1 = 0;
            pcVar5 = "Include node has no data\n";
          }
          else {
            iVar1 = xmlDocGetRootElement(*(undefined4 *)(*(int *)(param_2 + 0x34) + 8));
            if (iVar1 == 0) {
              uVar7 = 0x3fe;
              iVar1 = 0;
              pcVar5 = "Include document is empty\n";
            }
            else {
              iVar2 = xmlStrEqual(*(undefined4 *)(iVar1 + 8),"grammar");
              if (iVar2 != 0) {
                if (*(int *)(iVar1 + 0xc) == 0) {
                  iVar1 = 0;
                }
                else {
                  iVar1 = FUN_00097764(param_1);
                  iVar1 = -(uint)(iVar1 != 0);
                }
                if ((*(int *)(param_2 + 0xc) == 0) || (iVar2 = FUN_00097764(param_1), iVar2 == 0))
                goto joined_r0x000977ee;
                goto LAB_000977f0;
              }
              uVar7 = 0x40e;
              iVar1 = 0;
              pcVar5 = "Include document root is not a grammar\n";
            }
          }
          goto LAB_000978b6;
        }
        iVar1 = xmlGetProp(param_2,"name");
        if (iVar1 == 0) {
          uVar4 = 0x3f6;
          pcVar5 = "define has no name\n";
          goto LAB_000977d6;
        }
        FUN_000934f0();
        iVar2 = xmlValidateNCName(iVar1,0);
        if (iVar2 != 0) {
          FUN_000924bc(param_1,param_2,0x419,"define name \'%s\' is not an NCName\n",iVar1,0);
        }
        puVar3 = (undefined4 *)FUN_00092830(param_1,param_2);
        if (puVar3 == (undefined4 *)0x0) {
          (*xmlFree)(iVar1);
          goto LAB_000977f0;
        }
        iVar2 = *(int *)(param_2 + 0xc);
        puVar3[2] = iVar1;
        *puVar3 = 10;
        if (iVar2 == 0) {
          FUN_000924bc(param_1,param_2,0x3f4,"define has no children\n",0,0);
        }
        else {
          uVar6 = *(undefined4 *)(param_1 + 0x2c);
          *(int *)(param_1 + 0x2c) = iVar1;
          uVar4 = FUN_000975a4(param_1,iVar2,0);
          puVar3[6] = uVar4;
          *(undefined4 *)(param_1 + 0x2c) = uVar6;
        }
        iVar2 = *(int *)(param_1 + 0x18);
        if (*(int *)(iVar2 + 0x18) == 0) {
          uVar4 = xmlHashCreate(10);
          *(undefined4 *)(iVar2 + 0x18) = uVar4;
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x18);
        if (iVar2 == 0) {
          pcVar5 = "Could not create definition hash\n";
          iVar1 = 0;
LAB_000978b2:
          uVar7 = 0x3f3;
          goto LAB_000978b6;
        }
        iVar2 = xmlHashAddEntry(iVar2,iVar1,puVar3);
        if (iVar2 < 0) {
          iVar2 = xmlHashLookup(*(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18),iVar1);
          if (iVar2 == 0) {
            pcVar5 = "Internal error on define aggregation of %s\n";
            goto LAB_000978b2;
          }
          do {
            iVar1 = iVar2;
            iVar2 = *(int *)(iVar1 + 0x2c);
          } while (iVar2 != 0);
          *(undefined4 **)(iVar1 + 0x2c) = puVar3;
        }
      }
LAB_000977de:
      param_2 = *(int *)(param_2 + 0x18);
    } while (param_2 != 0);
  }
  return uVar7;
}
