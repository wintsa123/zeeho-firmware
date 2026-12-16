// 功能：实现 socket_on_spp_disconnected：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、close、__stack_chk_fail，使用字符串 "spp disconnected %d,close socket "，并访问全局量 DAT_00486248，根据条件分支处理。
// 名称：socket_on_spp_disconnected
// 地址：0x2bbbd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void socket_on_spp_disconnected(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar4 = 0;
  puVar3 = &DAT_00486248;
  do {
    if ((byte)puVar3[8] == param_1) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"spp disconnected %d,close socket\n",param_1);
      }
      iVar2 = ap_is_log_enable();
      if (iVar2 == 0) {
        iVar6 = iVar4 << 3;
        iVar5 = iVar4 << 5;
      }
      else {
        iVar2 = get_log_level();
        iVar6 = iVar4 * 8;
        iVar5 = iVar4 * 0x20;
        if (1 < iVar2) {
          iVar4 = iVar4 * 0x28;
          __android_log_print(4,&DAT_002fd634,"%04X%02X%06X",*(undefined2 *)(&DAT_0048625a + iVar4),
                              (&DAT_00486258)[iVar4],*(undefined4 *)(&DAT_00486254 + iVar4));
        }
      }
      iVar4 = *(int *)((int)&DAT_0048624c + iVar6 + iVar5);
      if (iVar4 != -1) {
        close(iVar4);
      }
      iVar5 = iVar5 + iVar6;
      *(undefined4 *)((int)&DAT_0048624c + iVar5) = 0xffffffff;
      *(undefined4 *)((int)&DAT_0048625c + iVar5) = 0;
      *(undefined4 *)((int)&DAT_00486260 + iVar5) = 0;
      *(undefined4 *)((int)&DAT_00486264 + iVar5) = 0;
      *(undefined2 *)((int)&DAT_00486268 + iVar5) = 0;
      (&DAT_0048626a)[iVar5] = 0;
      (&DAT_00486250)[iVar5] = 0xff;
      (&DAT_0048626c)[iVar5] = 0;
      (&DAT_00486248)[iVar5] = 0;
      (&DAT_0048626b)[iVar5] = 0xff;
      goto LAB_002bbc04;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x28;
  } while (iVar4 != 10);
  iVar4 = ap_is_log_enable();
  if ((iVar4 == 0) || (iVar4 = get_log_level(), iVar4 < 1)) {
LAB_002bbc04:
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,"uninited spp disconnected %d\n",param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
