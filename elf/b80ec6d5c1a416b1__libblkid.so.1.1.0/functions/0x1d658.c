// 功能：实现 blkid_find_dev_with_tag：查询、读取或获取所需数据；调用 FUN_0001be48、getpid、fprintf、FUN_0001cfc8、FUN_0001d000，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f5b4，根据条件分支处理。
// 名称：blkid_find_dev_with_tag
// 地址：0x1d658
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int blkid_find_dev_with_tag(int param_1,int param_2,char *param_3)

{
  int *piVar1;
  bool bVar2;
  FILE *param0;
  int iVar3;
  int iVar4;
  __pid_t param2;
  int *piVar5;
  int iVar6;

  if (param_1 == 0 || (param_2 == 0 || param_3 == (char *)0x0)) {
    return 0;
  }
  FUN_0001be48();
  param0 = stderr;
  if (DAT_0004f5b4 << 0x13 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","TAG");
    FUN_0001cfc8("looking for %s=%s in cache",param_2,param_3);
  }
  bVar2 = false;
  do {
    while (iVar3 = FUN_0001d000(param_1,param_2), iVar3 == 0) {
LAB_0001d698:
      if (bVar2) {
        if (*(int *)(param_1 + 0x18) << 0x1e < 0) {
          return 0;
        }
        iVar3 = blkid_probe_all(param_1);
        if (iVar3 < 0) {
          return 0;
        }
      }
      else {
        iVar3 = blkid_probe_all_new(param_1);
        if (iVar3 < 0) {
          return 0;
        }
        bVar2 = true;
      }
    }
    piVar1 = (int *)(iVar3 + 8);
    piVar5 = (int *)*piVar1;
    if (piVar5 == piVar1) goto LAB_0001d698;
    iVar3 = -1;
    iVar6 = 0;
    do {
      while (((iVar4 = strcmp((char *)piVar5[3],param_3), iVar4 == 0 &&
              (iVar3 < *(int *)(piVar5[4] + 0x20))) &&
             (iVar4 = access(*(char **)(piVar5[4] + 0x14),0), iVar4 == 0))) {
        iVar6 = piVar5[4];
        piVar5 = (int *)*piVar5;
        iVar3 = *(int *)(iVar6 + 0x20);
        if (piVar5 == piVar1) goto LAB_0001d702;
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != piVar1);
LAB_0001d702:
    if (iVar6 == 0) goto LAB_0001d698;
    if (*(int *)(iVar6 + 0x38) << 0x1f < 0) {
      return iVar6;
    }
    iVar3 = blkid_verify(param_1,iVar6);
    if ((iVar3 != 0) && (-1 < *(int *)(iVar3 + 0x38) << 0x1f)) {
      return iVar3;
    }
  } while( true );
}
