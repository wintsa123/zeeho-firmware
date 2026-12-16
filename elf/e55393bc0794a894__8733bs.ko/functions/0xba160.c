// 功能：实现 dl_rsvd_page_87xx：处理相关业务逻辑；调用 pg，使用字符串 "[TRACE]pkt size = 0 "，并访问全局量 LAB_000ba280，根据条件分支处理。
// 名称：dl_rsvd_page_87xx
// 地址：0xba160
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 dl_rsvd_page_87xx(int param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  if (param_4 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]pkt size = 0\n");
    uVar7 = 0x42;
  }
  else if (*(int *)(param_1 + 0x1b8) == 1) {
    uVar7 = 0x43;
  }
  else {
    iVar8 = *(int *)(param_1 + 0x104);
    *(undefined4 *)(param_1 + 0x1b8) = 1;
    (**(code **)(iVar8 + 0xcc))(param_1,0x209,param_2);
    bVar1 = (**(code **)(iVar8 + 200))(param_1,0x20a);
    (**(code **)(iVar8 + 0xcc))(param_1,0x20a,bVar1 | 1);
    uVar2 = (**(code **)(iVar8 + 200))(param_1,0x101);
    (**(code **)(iVar8 + 0xcc))(param_1,0x101,uVar2 & 0xff | 1);
    uVar3 = (**(code **)(iVar8 + 200))(param_1,0x422);
    (**(code **)(iVar8 + 0xcc))(param_1,0x422,uVar3 & 0xbf);
    iVar4 = (**(code **)(*(int *)(param_1 + 0x108) + 0x40))
                      (*(undefined4 *)(param_1 + 0xfc),param_3,param_4);
    iVar6 = 1000;
    if (iVar4 == 0) {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]send rvsd pg(pltfm)!!\n");
      uVar7 = 0xd;
    }
    else {
      do {
        uVar5 = (**(code **)(iVar8 + 200))(param_1,0x20a);
        if ((uVar5 & 1) != 0) {
          uVar7 = 0;
          goto LAB_000ba280;
        }
        (**(code **)(*(int *)(param_1 + 0x108) + 0x58))(*(undefined4 *)(param_1 + 0xfc),10);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]bcn valid!!\n");
      uVar7 = 0x46;
    }
LAB_000ba280:
    (**(code **)(iVar8 + 0xcc))(param_1,0x209,*(undefined1 *)(param_1 + 0x1d6));
    bVar1 = (**(code **)(iVar8 + 200))(param_1,0x20a);
    (**(code **)(iVar8 + 0xcc))(param_1,0x20a,bVar1 | 1);
    (**(code **)(iVar8 + 0xcc))(param_1,0x422,uVar3);
    (**(code **)(iVar8 + 0xcc))(param_1,0x101,uVar2);
    *(undefined4 *)(param_1 + 0x1b8) = 0;
  }
  return uVar7;
}
