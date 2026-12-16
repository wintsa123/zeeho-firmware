// 功能：实现 CsrBtObexCopyAuthResponse：复制、移动或整理数据；调用 CsrBtObexHeaderIndex、memcpy、__stack_chk_fail，操作全局量 LAB_00159640，根据条件分支处理，包含循环遍历。
// 名称：CsrBtObexCopyAuthResponse
// 地址：0x1595d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexCopyAuthResponse
               (undefined4 param_1,int param_2,undefined4 *param_3,void *param_4,byte *param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint __n;
  undefined4 uVar10;
  ushort local_2e;
  int local_2c;

  uVar10 = 0;
  local_2c = __stack_chk_guard;
  *param_5 = 0;
  iVar3 = CsrBtObexHeaderIndex(param_1,param_2,0x4e,&local_2e);
  if (iVar3 == 0) {
LAB_00159640:
    uVar10 = 0;
  }
  else {
    uVar8 = 3;
    while (uVar8 < local_2e) {
      iVar5 = iVar3 + uVar8;
      cVar2 = *(char *)(param_2 + iVar5);
      if (cVar2 == '\x01') {
        bVar1 = *(byte *)(param_2 + iVar5 + 1);
        __n = (uint)bVar1;
        if (0x14 < __n) goto LAB_00159640;
        *param_5 = bVar1;
        memcpy(param_4,(void *)(iVar5 + 2 + param_2),__n);
        uVar8 = __n + (uVar8 + 2 & 0xffff) & 0xffff;
      }
      else if (cVar2 == '\0') {
        if (*(char *)(param_2 + iVar5 + 1) != '\x10') goto LAB_00159640;
        puVar6 = (undefined4 *)(iVar5 + 2 + param_2);
        uVar8 = uVar8 + 0x12 & 0xffff;
        uVar10 = 1;
        uVar9 = puVar6[1];
        uVar4 = puVar6[2];
        uVar7 = puVar6[3];
        *param_3 = *puVar6;
        param_3[1] = uVar9;
        param_3[2] = uVar4;
        param_3[3] = uVar7;
      }
      else {
        if ((cVar2 != '\x02') || (*(char *)(iVar5 + param_2 + 1) != '\x10')) goto LAB_00159640;
        uVar8 = uVar8 + 0x12 & 0xffff;
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}
