// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_0002f26c、avio_seek、av_log、avio_r8，使用字符串 "max resync size reached, could not find sync …"，并访问全局量 LAB_00062faa，根据条件分支处理。
// 名称：FUN_00062ef4
// 地址：0x62ef4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

uint FUN_00062ef4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint local_38;
  uint uStack_34;

  uVar10 = VectorShiftRight(CONCAT44(param_3,param_3),0x20);
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  do {
    do {
      do {
        uVar11 = FUN_0002f26c(uVar7,param_2,0xbc,param_4);
        uVar2 = (uint)uVar11;
        if (uVar2 != 0xbc) {
          uVar5 = uVar2 & (int)uVar2 >> 0x20;
          if (uVar2 < 0xbc) {
            uVar5 = 0xdfb9b0bb;
          }
          return uVar5;
        }
        if (*(char *)*param_4 == 'G') {
          return 0;
        }
        uVar11 = avio_seek(uVar7,(int)((ulonglong)uVar11 >> 0x20),0,0,1);
        uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
        local_38 = (uint)uVar10;
        uStack_34 = (uint)((ulonglong)uVar10 >> 0x20);
        bVar9 = uStack_34 <= uVar2;
        if (uVar2 == uStack_34) {
          bVar9 = local_38 <= (uint)uVar11;
        }
        uVar1 = uVar10;
        if (!bVar9) {
          uVar1 = uVar11;
        }
        iVar4 = (int)((ulonglong)uVar1 >> 0x20);
        avio_seek(uVar7,iVar4,-(int)uVar1,-iVar4 - (uint)((int)uVar1 != 0),1);
        iVar4 = *(int *)(param_1 + 0xc);
        uVar8 = *(undefined4 *)(param_1 + 0x10);
        if (*(int *)(iVar4 + 100) < 1) {
LAB_00062faa:
          av_log(param_1,0x10,"max resync size reached, could not find sync byte\n");
          return 0xfffffff5;
        }
        iVar6 = 0;
        while( true ) {
          iVar6 = iVar6 + 1;
          iVar3 = avio_r8(uVar8);
          uVar11 = avio_feof(uVar8);
          if ((int)uVar11 != 0) {
            return 0xfffffff5;
          }
          if (iVar3 == 0x47) break;
          if (*(int *)(iVar4 + 100) <= iVar6) goto LAB_00062faa;
        }
        avio_seek(uVar8,(int)((ulonglong)uVar11 >> 0x20),0xffffffff,0xffffffff,1);
        iVar4 = *(int *)(param_1 + 0xc);
        lVar12 = avio_seek(*(undefined4 *)(*(int *)(iVar4 + 4) + 0x10),*(int *)(iVar4 + 4),0,0,1);
      } while (lVar12 < 0);
      iVar6 = (uint)lVar12 - *(uint *)(iVar4 + 0x20);
      uVar2 = (int)((ulonglong)lVar12 >> 0x20) - *(int *)(iVar4 + 0x24);
      uVar5 = (uint)((uint)lVar12 < *(uint *)(iVar4 + 0x20));
      if (uVar2 == uVar5 && iVar6 == 0xbc) {
        *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
      }
      else if (uVar2 == uVar5 && iVar6 == 0xc0) {
        *(int *)(iVar4 + 0x10) = *(int *)(iVar4 + 0x10) + 1;
      }
      else if (uVar2 == uVar5 && iVar6 == 0xcc) {
        *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
      }
      iVar6 = *(int *)(iVar4 + 0x18) + 1;
      *(int *)(iVar4 + 0x18) = iVar6;
    } while (iVar6 < 0xb);
    iVar6 = 0xbc;
    if (*(int *)(iVar4 + 0xc) < 0xb) {
      if (10 < *(int *)(iVar4 + 0x10)) {
        iVar6 = 0xc0;
        goto LAB_00063032;
      }
      if (10 < *(int *)(iVar4 + 0x14)) {
        iVar6 = 0xcc;
        goto LAB_00063032;
      }
    }
    else {
LAB_00063032:
      if (*(int *)(iVar4 + 8) != iVar6) {
        av_log(*(undefined4 *)(iVar4 + 4),0x18,"changing packet size to %d\n",iVar6);
        *(int *)(iVar4 + 8) = iVar6;
      }
    }
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined8 *)(iVar4 + 0xc) = 0;
    *(undefined8 *)(iVar4 + 0x10) = 0;
  } while( true );
}
