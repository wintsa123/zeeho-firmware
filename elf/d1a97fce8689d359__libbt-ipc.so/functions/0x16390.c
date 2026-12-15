// 功能：实现 is_snd_acl_disconnect_by_addr：清理、释放相关资源或注销对象；调用 memcmp、__stack_chk_fail，操作全局量 LAB_000163e6，根据条件分支处理，包含循环遍历。
// 名称：is_snd_acl_disconnect_by_addr
// 地址：0x16390
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* is_snd_acl_disconnect_by_addr(BTAddr_*) */

void is_snd_acl_disconnect_by_addr(BTAddr_ *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  undefined1 *__s2;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar1 = bt_paired_devices_num;
  iVar5 = 0;
  __s2 = paired_devices;
  while ((__s2 = __s2 + 0x2c8, 0 < iVar1 && (iVar5 <= iVar1))) {
    iVar5 = iVar5 + 1;
    iVar4 = memcmp(param_1,__s2,6);
    if (iVar4 == 0) {
      uVar3 = paired_devices[iVar5 * 0x2c8 + 0x3d];
LAB_000163e6:
      if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
  }
  uVar3 = 0;
  goto LAB_000163e6;
}
