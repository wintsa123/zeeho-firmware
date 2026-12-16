// 功能：实现 socket_on_spp_connect_failed：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、close、__stack_chk_fail，使用字符串 "spp connect fail spp_id=%d,close socket "，并访问全局量 DAT_00486248，根据条件分支处理。
// 名称：socket_on_spp_connect_failed
// 地址：0x2bbd1c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void socket_on_spp_connect_failed(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 != 0xff) {
    iVar4 = 0;
    puVar3 = &DAT_00486248;
    do {
      if (((byte)puVar3[8] == param_1) && (puVar3[0x23] != -1)) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"spp connect fail spp_id=%d,close socket\n",param_1);
        }
        if ((&DAT_0048624c)[iVar4 * 10] != -1) {
          close((&DAT_0048624c)[iVar4 * 10]);
        }
        iVar2 = iVar4 * 0x28;
        (&DAT_0048624c)[iVar4 * 10] = 0xffffffff;
        (&DAT_0048625c)[iVar4 * 10] = 0;
        (&DAT_00486260)[iVar4 * 10] = 0;
        (&DAT_00486264)[iVar4 * 10] = 0;
        (&DAT_00486268)[iVar4 * 0x14] = 0;
        (&DAT_0048626a)[iVar2] = 0;
        (&DAT_00486250)[iVar2] = 0xff;
        (&DAT_0048626c)[iVar2] = 0;
        (&DAT_00486248)[iVar2] = 0;
        (&DAT_0048626b)[iVar2] = 0xff;
        break;
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x28;
    } while (iVar4 != 10);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
