// 功能：实现 aiot_download_deinit：清理、释放相关资源或注销对象；调用 core_http_deinit、core_sha256_free、utils_md5_free、_download_deep_free_task_desc，操作全局量 LAB_0001c60c、LAB_0001c5f8，根据条件分支处理，读写参数对象字段。
// 名称：aiot_download_deinit
// 地址：0x1c5ce
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 aiot_download_deinit(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;

  if ((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) {
    return 0xfffff6f4;
  }
  iVar3 = *(int *)(iVar2 + 0xc);
  core_http_deinit(iVar2 + 0x1c);
  if (*(int *)(iVar2 + 8) == 0) goto LAB_0001c60c;
  cVar1 = *(char *)(*(int *)(iVar2 + 8) + 0x18);
  if (cVar1 == '\x01') {
    if (*(int *)(iVar2 + 0x34) != 0) {
      core_sha256_free();
LAB_0001c5f8:
      (**(code **)(iVar3 + 4))(*(undefined4 *)(iVar2 + 0x34));
    }
  }
  else if ((cVar1 == '\0') && (*(int *)(iVar2 + 0x34) != 0)) {
    utils_md5_free();
    goto LAB_0001c5f8;
  }
  _download_deep_free_task_desc(iVar3,*(undefined4 *)(iVar2 + 8));
  (**(code **)(iVar3 + 4))(*(undefined4 *)(iVar2 + 8));
LAB_0001c60c:
  (**(code **)(iVar3 + 0x38))(iVar2 + 0x38);
  (**(code **)(iVar3 + 0x38))(iVar2 + 0x3c);
  (**(code **)(iVar3 + 4))(iVar2);
  *param_1 = 0;
  return 0;
}
