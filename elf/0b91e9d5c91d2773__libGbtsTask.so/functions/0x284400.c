// 功能：读取 uints。
// 名称：read_uints
// 地址：0x284400
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_uints(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_34;
  undefined4 uStack_30;
  int local_2c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_34 = &uStack_8;
  local_2c = __stack_chk_guard;
  uStack_4 = param_4;
  uStack_8 = param_3;
  do {
    if (param_2 == 0) {
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
    if ((param_2 & 7) != 0) {
      puVar5 = local_34;
      do {
        while( true ) {
          local_34 = puVar5 + 1;
          puVar6 = (undefined4 *)*puVar5;
          if (puVar6 == (undefined4 *)0x0) {
            puVar6 = &uStack_30;
          }
          uVar4 = param_2 & 0x18;
          puVar5 = local_34;
          if (uVar4 != 8) break;
          param_2 = param_2 - 1;
          uVar2 = read_uint16(param_1);
          *(undefined2 *)puVar6 = uVar2;
          if ((param_2 & 7) == 0) goto LAB_00284460;
        }
        if (uVar4 == 0x18) {
          uVar3 = read_uint32(param_1);
          *puVar6 = uVar3;
        }
        else if (uVar4 == 0) {
          uVar1 = read_uint8(param_1);
          *(undefined1 *)puVar6 = uVar1;
        }
        param_2 = param_2 - 1;
      } while ((param_2 & 7) != 0);
    }
LAB_00284460:
    param_2 = param_2 >> 5;
  } while( true );
}
