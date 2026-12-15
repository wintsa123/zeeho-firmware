// 功能：实现 jpeg_start_decompress：初始化、分配或创建对象并建立所需关联；调用 jinit_master_decompress，操作全局量 LAB_0002384c、LAB_00023984，根据条件分支处理，包含循环遍历。
// 名称：jpeg_start_decompress
// 地址：0x2390c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

undefined4 jpeg_start_decompress(int *param_1)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int extraout_r3;
  undefined4 unaff_r4;
  uint uVar5;
  bool bVar6;

  iVar4 = param_1[5];
  if (iVar4 == 0xca) {
    jinit_master_decompress();
    if (param_1[0x10] != 0) {
      param_1[5] = 0xcf;
      return 1;
    }
    param_1[5] = 0xcb;
  }
  else if (iVar4 != 0xcb) {
    if (iVar4 != 0xcc) {
      puVar2 = (undefined4 *)*param_1;
      puVar2[5] = 0x14;
      puVar2[6] = iVar4;
      (*(code *)*puVar2)();
      iVar4 = extraout_r3;
    }
    goto LAB_0002384c;
  }
  if (*(int *)(param_1[0x6d] + 0x10) != 0) {
    puVar2 = (undefined4 *)param_1[2];
    do {
      if (puVar2 != (undefined4 *)0x0) {
        (*(code *)*puVar2)(param_1);
      }
      do {
        uVar5 = (**(code **)param_1[0x6d])(param_1);
        if (uVar5 == 0) {
          return 0;
        }
        if (uVar5 == 2) goto LAB_00023984;
        puVar2 = (undefined4 *)param_1[2];
      } while (puVar2 == (undefined4 *)0x0);
      if ((uVar5 & 0xfffffffd) == 1) {
        iVar4 = puVar2[1];
        puVar2[1] = iVar4 + 1;
        if ((int)puVar2[2] <= iVar4 + 1) {
          puVar2[2] = puVar2[2] + param_1[0x50];
        }
      }
    } while( true );
  }
LAB_00023984:
  iVar4 = param_1[0x24];
  param_1[0x26] = iVar4;
LAB_0002384c:
  if (param_1[5] != 0xcc) {
    (**(code **)param_1[0x69])();
    param_1[0x23] = 0;
    param_1[5] = 0xcc;
  }
  if (*(int *)(param_1[0x69] + 8) != 0) {
    puVar1 = (uint *)(param_1 + 0x23);
    uVar5 = *puVar1;
    do {
      while (uVar3 = param_1[0x1d], uVar5 < uVar3) {
        puVar2 = (undefined4 *)param_1[2];
        if (puVar2 == (undefined4 *)0x0) {
          (**(code **)(param_1[0x6a] + 4))(param_1,0,puVar1,0,iVar4,unaff_r4);
          bVar6 = param_1[0x23] == uVar5;
          uVar5 = param_1[0x23];
          if (bVar6) {
            return 0;
          }
        }
        else {
          puVar2[1] = uVar5;
          puVar2[2] = uVar3;
          (*(code *)*puVar2)();
          uVar3 = param_1[0x23];
          (**(code **)(param_1[0x6a] + 4))(param_1,0,puVar1);
          uVar5 = param_1[0x23];
          if (param_1[0x23] == uVar3) {
            return 0;
          }
        }
      }
      uVar5 = 0;
      (**(code **)(param_1[0x69] + 4))(param_1);
      (**(code **)param_1[0x69])(param_1);
      param_1[0x23] = 0;
    } while (*(int *)(param_1[0x69] + 8) != 0);
  }
  if (param_1[0x11] == 0) {
    iVar4 = 0xcd;
  }
  else {
    iVar4 = 0xce;
  }
  param_1[5] = iVar4;
  return 1;
}
