// 功能：实现 strfroml：中止执行流程或报告断言失败；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41da56b8、coprocessor_movefromRt、FUN_41da3d78，操作全局量 DAT_41e5fff8，按多分支选择处理路径，包含循环遍历。
// 名称：strfroml
// 地址：0x41d9a02c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void strfroml(undefined1 *param_1,int param_2,char *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 *local_12c;
  undefined1 local_128 [12];
  uint local_11c [3];
  uint local_110;
  undefined4 uStack_10c;
  undefined1 auStack_108 [20];
  undefined1 *local_f4;
  undefined1 *local_ec;
  undefined4 local_c0;
  undefined *local_70;
  undefined1 auStack_60 [64];

  local_12c = local_128;
  uVar4 = 0;
  local_c0 = 0;
  if (*param_3 == '%') {
    uVar3 = (uint)(byte)param_3[1];
    if (uVar3 == 0x2e) {
      uVar3 = (uint)(byte)param_3[2];
      if (uVar3 - 0x30 < 10) {
        bVar1 = param_3[3];
        param_3 = param_3 + 3;
        uVar4 = uVar3 - 0x30;
        while( true ) {
          uVar3 = (uint)bVar1;
          uVar2 = uVar3 - 0x30;
          if (9 < uVar2) break;
          if (-1 < (int)uVar4) {
            if (((int)uVar4 < 0xccccccd) && ((int)(uVar4 * 10) <= (int)(0x7fffffff - uVar2))) {
              uVar4 = uVar4 * 10 + uVar2;
            }
            else {
              uVar3 = (uint)(byte)param_3[1];
              uVar4 = 0xffffffff;
              param_3 = param_3 + 1;
              if (9 < uVar3 - 0x30) break;
            }
          }
          bVar1 = param_3[1];
          param_3 = param_3 + 1;
        }
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
    switch(uVar3) {
    case 0x41:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x61:
    case 0x65:
    case 0x66:
    case 0x67:
      iVar6 = param_2 + -1;
      if (param_2 == 0) {
        param_1 = auStack_60;
        iVar6 = 0x3f;
      }
      FUN_41dc1cf4(auStack_108,0x8000,0xffffffff,0,0);
      local_70 = &DAT_41e5fff8;
      FUN_41dc2a48(auStack_108,param_1,iVar6,param_1);
      uStack_10c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_11c[1] = 0;
      local_110 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
      local_11c[0] = uVar4;
      local_11c[2] = uVar3;
      if ((uVar3 & 0xdf) == 0x41) {
        FUN_41da56b8(auStack_108,local_11c,&local_12c);
      }
      else {
        puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        FUN_41da3d78(auStack_108,*puVar5,local_11c,&local_12c);
      }
      if (local_ec != auStack_60) {
        *local_f4 = 0;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  abort();
}
