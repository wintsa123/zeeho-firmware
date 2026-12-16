// 功能：实现 tbdaddr_is_valid：检查条件或比较数据并返回判断结果；调用 tbdaddr_is_private_resolvable、tbdaddr_is_static、tbdaddr_is_private_nonresolvable、__stack_chk_fail，操作全局量 LAB_0025978a、LAB_002597d8，根据条件分支处理，读写参数对象字段。
// 名称：tbdaddr_is_valid
// 地址：0x259770
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void tbdaddr_is_valid(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  iVar1 = __stack_chk_guard;
  if (*param_1 != '\0') {
    if (*param_1 != '\x01') goto LAB_0025978a;
    if (0xfd < ((byte)param_1[8] - 1 & 0xff)) {
      uVar5 = (uint)(byte)*(ushort *)(param_1 + 10);
      if ((uVar5 == (byte)param_1[8]) &&
         (uVar5 == ((*(ushort *)(param_1 + 10) & 0x3fff) >> 8 | uVar5 & 0xc0))) {
        iVar2 = tbdaddr_is_private_resolvable();
        if (iVar2 == 0) {
          uVar4 = *(uint *)(param_1 + 4);
          uVar3 = uVar4 & 0xff;
          if (((uVar3 != uVar5) || (uVar3 != (uVar4 & 0xffff) >> 8)) ||
             (uVar3 != (uVar4 & 0xffffff) >> 0x10)) goto LAB_002597d8;
        }
LAB_0025978a:
        bVar6 = false;
        goto LAB_0025978c;
      }
    }
LAB_002597d8:
    iVar2 = tbdaddr_is_static(param_1);
    if ((iVar2 == 0) && (iVar2 = tbdaddr_is_private_resolvable(param_1), iVar2 == 0)) {
      iVar2 = tbdaddr_is_private_nonresolvable(param_1);
      bVar6 = iVar2 != 0;
      goto LAB_0025978c;
    }
  }
  bVar6 = true;
LAB_0025978c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}
