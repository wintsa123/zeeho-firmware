// 功能：实现 nl_hash_table_add：设置、写入或发送数据；调用 nl_object_keygen、__errno_location、fprintf、malloc、nl_object_get，使用字符串 "DBG<5>%20s:%-4u %s: adding cache entry of obj…"，根据条件分支处理，包含循环遍历。
// 名称：nl_hash_table_add
// 地址：0x1af64
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 nl_hash_table_add(undefined4 *param_1,void *param_2)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint local_1c;

  nl_object_keygen(param_2,&local_1c,*param_1);
  iVar6 = *(int *)(param_1[1] + local_1c * 4);
  while( true ) {
    if (iVar6 == 0) {
      if (4 < nl_debug) {
        piVar4 = __errno_location();
        iVar6 = *piVar4;
        fprintf(stderr,
                "DBG<5>%20s:%-4u %s: adding cache entry of obj %p in table %p, with hash 0x%x\n",
                "lib/hashtable.c",0x86,"nl_hash_table_add",param_2,param_1,local_1c);
        *piVar4 = iVar6;
      }
      puVar2 = malloc(0x10);
      if (puVar2 == (uint *)0x0) {
        uVar3 = 0xfffffffb;
      }
      else {
        nl_object_get(param_2);
        iVar6 = param_1[1];
        puVar2[1] = 4;
        uVar3 = 0;
        puVar2[2] = (uint)param_2;
        uVar5 = *(uint *)(iVar6 + local_1c * 4);
        *puVar2 = local_1c;
        puVar2[3] = uVar5;
        *(uint **)(iVar6 + local_1c * 4) = puVar2;
      }
      return uVar3;
    }
    iVar1 = nl_object_identical(*(undefined4 *)(iVar6 + 8),param_2);
    if (iVar1 != 0) break;
    iVar6 = *(int *)(iVar6 + 0xc);
  }
  if (nl_debug < 2) {
    return 0xfffffffa;
  }
  piVar4 = __errno_location();
  iVar6 = *piVar4;
  fprintf(stderr,"DBG<2>%20s:%-4u %s: Warning: Add to hashtable found duplicate...\n",
          "lib/hashtable.c",0x80,"nl_hash_table_add");
  *piVar4 = iVar6;
  return 0xfffffffa;
}
