// 功能：实现 CsrMblkReadTail：查询、读取或获取所需数据；调用 CsrMblkDestruct、__stack_chk_fail，操作全局量 LAB_002b4f14，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkReadTail
// 地址：0x2b4e88
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkReadTail(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort local_2e;
  int local_2c;

  puVar5 = (undefined4 *)*param_1;
  local_2c = __stack_chk_guard;
  if (puVar5 == (undefined4 *)0x0) {
    param_3 = 0;
  }
  else {
    uVar7 = param_3;
    do {
      local_2e = (ushort)uVar7;
      if ((undefined4 *)*puVar5 == (undefined4 *)0x0) {
        uVar3 = 0;
        puVar6 = param_1;
      }
      else {
        uVar3 = 0;
        puVar1 = (undefined4 *)*puVar5;
        puVar6 = puVar5;
        while( true ) {
          puVar5 = puVar1;
          uVar3 = uVar3 + *(ushort *)((int)puVar6 + 0xe) & 0xffff;
          if ((undefined4 *)*puVar5 == (undefined4 *)0x0) break;
          puVar1 = (undefined4 *)*puVar5;
          puVar6 = puVar5;
        }
      }
      uVar4 = (uint)*(ushort *)((int)puVar5 + 0xe);
      if (uVar4 < uVar7) {
        if ((int)uVar7 <= (int)(uVar3 + uVar4)) {
          uVar3 = uVar7 - uVar4 & 0xffff;
        }
      }
      else {
        uVar3 = 0;
      }
      iVar2 = (**(code **)(puVar5[1] + 8))(puVar5,uVar3 + param_2,&local_2e);
      if (iVar2 == 0) {
        CsrMblkDestruct(puVar5);
        *puVar6 = 0;
      }
      uVar7 = uVar7 - local_2e & 0xffff;
      if (uVar7 == 0) goto LAB_002b4f14;
      puVar5 = (undefined4 *)*param_1;
    } while (puVar5 != (undefined4 *)0x0);
    param_3 = param_3 - uVar7 & 0xffff;
  }
LAB_002b4f14:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_3);
  }
  return;
}
