// 功能：实现 att_read_uuid：查询、读取或获取所需数据；调用 read_uint8、__stack_chk_fail，操作全局量 LAB_00278a5e、LAB_00278ab8，根据条件分支处理，包含循环遍历。
// 名称：att_read_uuid
// 地址：0x278a34
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_read_uuid(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *unaff_r11;

  iVar1 = __stack_chk_guard;
  if (param_3 == 1) {
    uVar5 = 0x10;
    uVar7 = 1;
LAB_00278a5e:
    uVar4 = 0;
    do {
      uVar6 = uVar4 & 0x18;
      if (uVar6 == 0) {
        uVar7 = uVar7 - 1 & 0xffff;
      }
      else {
        unaff_r11 = param_2 + uVar7;
      }
      uVar4 = uVar4 + 8 & 0xffff;
      if (uVar6 == 0) {
        unaff_r11 = param_2 + uVar7;
        param_2[uVar7] = 0;
      }
      iVar2 = read_uint8(param_1 + 0x20);
      *unaff_r11 = iVar2 << uVar6 | *unaff_r11;
    } while (uVar4 < uVar5);
    if (uVar5 == 0x80) {
      if (((param_2[1] == 0x1000) && (param_2[2] == 0x80000080)) && (param_2[3] == 0x5f9b34fb)) {
        if ((*param_2 & 0xffff0000) == 0) {
          uVar3 = 1;
        }
        else {
          uVar3 = 3;
        }
      }
      else {
        uVar3 = 2;
      }
      goto LAB_00278ab8;
    }
  }
  else {
    if (param_3 == 0) {
      uVar7 = (uint)*(ushort *)(param_1 + 0x24) -
              (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) & 0xffff;
      if (uVar7 != 2) {
        if (uVar7 != 0x10) {
          uVar3 = 0;
          if (uVar7 != 0) {
            uVar3 = 0xffff;
          }
          goto LAB_00278ab8;
        }
        goto LAB_00278a58;
      }
      uVar5 = 0x10;
      uVar7 = 1;
      goto LAB_00278a5e;
    }
    if (param_3 == 2) {
LAB_00278a58:
      uVar5 = 0x80;
      uVar7 = 4;
      goto LAB_00278a5e;
    }
  }
  uVar3 = 1;
LAB_00278ab8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
