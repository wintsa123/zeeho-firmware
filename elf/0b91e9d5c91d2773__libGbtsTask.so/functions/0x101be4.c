// 功能：实现 Nvs_GetHidDeviceList：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 DAT_0047a7c0、DAT_0047a7c8，根据条件分支处理，包含循环遍历。
// 名称：Nvs_GetHidDeviceList
// 地址：0x101be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Nvs_GetHidDeviceList(uint param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar3 = 0;
    do {
      while( true ) {
        if ((&DAT_0047a7c0)[uVar3 * 0xc] == '\0') break;
        uVar5 = uVar5 + 1 & 0xff;
        uVar4 = uVar3 + 1 & 0xff;
        uVar2 = (&DAT_0047a7c8)[uVar3 * 3];
        bVar6 = 8 < uVar4;
        if (uVar4 < 10) {
          bVar6 = param_1 <= uVar5;
        }
        *param_2 = (&DAT_0047a7c4)[uVar3 * 3];
        param_2[1] = uVar2;
        uVar3 = uVar4;
        param_2 = param_2 + 2;
        if (bVar6) goto LAB_00101c40;
      }
      uVar3 = uVar3 + 1 & 0xff;
      bVar6 = 8 < uVar3;
      if (uVar3 < 10) {
        bVar6 = param_1 <= uVar5;
      }
    } while (!bVar6);
  }
LAB_00101c40:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
