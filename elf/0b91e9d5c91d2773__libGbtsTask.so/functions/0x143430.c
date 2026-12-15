// 功能：实现 spp_get_server_connection_by_uuid：查询、读取或获取所需数据；调用 memcmp、__stack_chk_fail，操作全局量 LAB_00143476，根据条件分支处理，包含循环遍历。
// 名称：spp_get_server_connection_by_uuid
// 地址：0x143430
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_get_server_connection_by_uuid(void *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;

  iVar2 = __stack_chk_guard;
  bVar1 = sppAppInstCount;
  if (sppAppInstCount != 0) {
    bVar4 = 0;
    piVar5 = (int *)sppAppInstData;
    do {
      if ((*(char *)(*piVar5 + 0x18) == '\0') &&
         (iVar3 = memcmp((void *)(*piVar5 + 0x42),param_1,0x10), iVar3 == 0)) goto LAB_00143476;
      bVar4 = bVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar4 < bVar1);
  }
  bVar4 = 0xff;
LAB_00143476:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}
