// 功能：实现 jpeg_save_markers：设置、写入或发送数据；操作全局量 LAB_0002d50a，根据条件分支处理，读写参数对象字段，使用常量 0x2d06d、0x2c2a5、0x0002d53c。
// 名称：jpeg_save_markers
// 地址：0x2d4c8
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_save_markers(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;

  iVar4 = param_1[0x6e];
  uVar1 = *(int *)(param_1[1] + 0x30) - 0x14;
  if ((int)uVar1 <= (int)param_3) {
    param_3 = uVar1;
  }
  if (param_3 == 0) {
    if (param_2 == 0xee || param_2 == 0xe0) {
      if (param_2 == 0xfe) {
        *(undefined4 *)(iVar4 + 0x60) = 0;
      }
      uVar2 = 0x2d06d;
      if (param_2 == 0xfe) {
        *(undefined4 *)(iVar4 + 0x1c) = 0x2d06d;
        return;
      }
    }
    else {
      uVar2 = 0x2c2a5;
LAB_0002d50a:
      if (param_2 == 0xfe) {
        *(undefined4 *)(iVar4 + 0x1c) = uVar2;
        *(uint *)(iVar4 + 0x60) = param_3;
        return;
      }
    }
    if (0xf < param_2 - 0xe0U) {
      puVar3 = (undefined4 *)*param_1;
      puVar3[5] = 0x44;
      puVar3[6] = param_2;
                    /* WARNING: Could not recover jumptable at 0x0002d53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)();
      return;
    }
  }
  else {
    bVar5 = param_3 == 0xd;
    if (param_3 < 0xe) {
      bVar5 = param_2 == 0xe0;
    }
    if (bVar5) {
      param_3 = 0xe;
    }
    else {
      bVar5 = param_3 == 0xb;
      if (param_3 < 0xc) {
        bVar5 = param_2 == 0xee;
      }
      if (!bVar5) {
        uVar2 = 0x2d159;
        goto LAB_0002d50a;
      }
      param_3 = 0xc;
    }
    uVar2 = 0x2d159;
  }
  iVar4 = iVar4 + param_2 * 4;
  *(undefined4 *)(iVar4 + -0x360) = uVar2;
  *(uint *)(iVar4 + -0x31c) = param_3;
  return;
}
