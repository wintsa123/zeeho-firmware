// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_seek、FUN_0007cf78、avio_r8、av_add_index_entry、avio_skip，操作全局量 LAB_0007d13e、LAB_0007d19c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007d0f8
// 地址：0x7d0f8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined8 FUN_0007d0f8(int param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  int extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;

  iVar5 = *(int *)(param_1 + 0xc);
  local_38 = *param_3;
  uStack_34 = param_3[1];
  if (*(int *)(iVar5 + 4) == 0) {
    avio_seek(*(undefined4 *)(param_1 + 0x10));
    if (-1 < extraout_r1) {
      *(undefined4 *)(iVar5 + 0xc) = 0;
      while( true ) {
        uVar6 = FUN_0007cf78(param_1,&local_30,&local_3c,&local_40,&local_38);
        iVar5 = (int)uVar6;
        if (iVar5 < 0) break;
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + local_40 * 4);
        if (*(int *)(*(int *)(iVar4 + 8) + 8) == 0) {
          iVar2 = avio_r8(*(undefined4 *)(param_1 + 0x10));
          if (iVar2 << 0x19 < 0) {
            uVar6 = CONCAT44(iVar2 << 0x19,iVar5 + -1);
            goto LAB_0007d13e;
          }
          uVar7 = avio_r8(*(undefined4 *)(param_1 + 0x10));
          uVar3 = (undefined4)((ulonglong)uVar7 >> 0x20);
          uVar1 = CONCAT44(uVar3,iVar5 + -2);
          uVar6 = CONCAT44(uVar3,iVar5 + -2);
          if ((local_3c << 0x1e < 0) && (uVar6 = uVar1, ((uint)uVar7 & 0x7f) == 1))
          goto LAB_0007d19c;
        }
        else {
LAB_0007d13e:
          if (local_3c << 0x1e < 0) {
LAB_0007d19c:
            av_add_index_entry(iVar4,(int)((ulonglong)uVar6 >> 0x20),local_38,uStack_34,local_30,0,0
                               ,1);
            uVar6 = CONCAT44(extraout_r1_00,(int)uVar6);
            if (local_40 == param_2) {
              *param_3 = local_38;
              param_3[1] = uStack_34;
              return local_30;
            }
          }
        }
        avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,
                  (int)uVar6 >> 0x1f);
      }
    }
  }
  return 0x8000000000000000;
}
