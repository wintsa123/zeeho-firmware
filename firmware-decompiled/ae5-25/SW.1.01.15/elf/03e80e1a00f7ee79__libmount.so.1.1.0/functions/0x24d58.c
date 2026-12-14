// 功能：实现 mnt_fstype_is_netfs：检查条件或比较数据并返回判断结果；调用 strcmp，使用字符串 "cifs"，根据条件分支处理，读写参数对象字段。
// 名称：mnt_fstype_is_netfs
// 地址：0x24d58
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

bool mnt_fstype_is_netfs(byte *param_1)

{
  int iVar1;

  iVar1 = strcmp((char *)param_1,"cifs");
  if (((((iVar1 == 0) || (iVar1 = strcmp((char *)param_1,"smb3"), iVar1 == 0)) ||
       (iVar1 = strcmp((char *)param_1,"smbfs"), iVar1 == 0)) ||
      ((((*param_1 == 0x6e && (param_1[1] == 0x66)) && (param_1[2] == 0x73)) ||
       ((iVar1 = strcmp((char *)param_1,"afs"), iVar1 == 0 ||
        (iVar1 = strcmp((char *)param_1,"ncpfs"), iVar1 == 0)))))) ||
     ((iVar1 = strcmp((char *)param_1,"fuse.curlftpfs"), iVar1 == 0 ||
      (iVar1 = strcmp((char *)param_1,"fuse.sshfs"), iVar1 == 0)))) {
    return true;
  }
  iVar1 = *param_1 - 0x39;
  if (iVar1 == 0) {
    iVar1 = param_1[1] - 0x70;
  }
  return iVar1 == 0;
}
