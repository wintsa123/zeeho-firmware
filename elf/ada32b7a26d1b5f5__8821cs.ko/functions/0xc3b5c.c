// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dl_rsvd_page_88xx，使用字符串 "[ERR]fw bin malloc!! "，并访问全局量 LAB_000c3bf8，根据条件分支处理。
// 名称：FUN_000c3b5c
// 地址：0xc3b5c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int FUN_000c3b5c(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  pcVar7 = *(code **)(*(int *)(param_1 + 0x128) + 0xdc);
  uVar3 = (**(code **)(*(int *)(param_1 + 0x128) + 0xd8))(param_1,0x1208);
  (*pcVar7)(param_1,0x1208,uVar3 | 0x2000000);
  if (param_5 != 0) {
    uVar3 = (param_3 & 0x7fffff) >> 7;
    iVar9 = 0;
    bVar1 = true;
    do {
      uVar6 = *(uint *)(param_1 + 0x134);
      if (param_5 <= *(uint *)(param_1 + 0x134)) {
        uVar6 = param_5;
      }
      if ((*(int *)(param_1 + 0x1e0) == 1) && ((uVar6 & 0x1ff) == 0x1d0)) {
        iVar8 = uVar6 + 1;
        iVar4 = (**(code **)(*(int *)(param_1 + 300) + 0x4c))
                          (*(undefined4 *)(param_1 + 0x120),iVar8);
        if (iVar4 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]fw bin malloc!!\n");
          iVar5 = 4;
LAB_000c3bf8:
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]send fw pkt!!\n");
          return iVar5;
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x50))
                  (*(undefined4 *)(param_1 + 0x120),iVar4,param_2 + iVar9,uVar6);
        iVar5 = dl_rsvd_page_88xx(param_1,uVar3,iVar4,iVar8);
        if (iVar5 != 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dl rsvd page - dum!!\n");
          (**(code **)(*(int *)(param_1 + 300) + 0x48))
                    (*(undefined4 *)(param_1 + 0x120),iVar4,iVar8);
          goto LAB_000c3bf8;
        }
        (**(code **)(*(int *)(param_1 + 300) + 0x48))(*(undefined4 *)(param_1 + 0x120),iVar4,iVar8);
      }
      else {
        iVar5 = dl_rsvd_page_88xx(param_1,uVar3,param_2 + iVar9,uVar6);
        if (iVar5 != 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]dl rsvd page!!\n");
          goto LAB_000c3bf8;
        }
      }
      bVar2 = *(byte *)(param_1 + 0xda);
      iVar8 = *(int *)(param_1 + 0x128);
      iVar4 = 1000;
      while (iVar5 = (**(code **)(iVar8 + 0xd8))(param_1,0x1208), iVar5 < 0) {
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]ch0 ready!!\n");
          goto LAB_000c3c80;
        }
      }
      if (bVar1) {
        uVar10 = uVar6 & 0x3ffff | 0xa0000000;
      }
      else {
        uVar10 = uVar6 & 0x3ffff | 0xa1000000;
      }
      iVar4 = *(int *)(param_1 + 0x128);
      (**(code **)(iVar4 + 0xdc))(param_1,0x1200,(uint)bVar2 + param_3 + 0x18780000);
      (**(code **)(iVar4 + 0xdc))(param_1,0x1204,param_4 + iVar9);
      (**(code **)(iVar4 + 0xdc))(param_1,0x1208,uVar10);
      iVar8 = 1000;
      while (iVar5 = (**(code **)(iVar4 + 0xd8))(param_1,0x1208), iVar5 < 0) {
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) {
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]iddma en!!\n");
LAB_000c3c80:
          (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                    (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]iddma dlfw!!\n");
          return 0x26;
        }
      }
      iVar9 = iVar9 + uVar6;
      bVar1 = false;
      param_5 = param_5 - uVar6;
    } while (param_5 != 0);
  }
  iVar9 = *(int *)(param_1 + 0x128);
  bVar2 = (**(code **)(iVar9 + 200))(param_1,0x80);
  uVar3 = (**(code **)(iVar9 + 0xd8))(param_1,0x1208);
  if ((uVar3 & 0x8000000) == 0) {
    if (param_4 < 0x200000) {
      bVar2 = bVar2 | 0x18;
    }
    else {
      bVar2 = bVar2 | 0x60;
    }
    (**(code **)(iVar9 + 0xcc))(param_1,0x80,bVar2);
    iVar9 = 0;
  }
  else {
    if (param_4 < 0x200000) {
      pcVar7 = *(code **)(iVar9 + 0xcc);
      bVar2 = bVar2 & 0xef | 8;
    }
    else {
      pcVar7 = *(code **)(iVar9 + 0xcc);
      bVar2 = bVar2 & 0xbf | 0x20;
    }
    (*pcVar7)(param_1,0x80,bVar2);
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]fw chksum!!\n");
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]chk fw chksum!!\n");
    iVar9 = 0x27;
  }
  return iVar9;
}
